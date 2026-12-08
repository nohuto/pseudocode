/*
 * XREFs of HvlEnlightenProcessor
 * Callers:
 *     HvlpInitializeBootProcessor
 *     KiInitializeKernel
 *     PopHandleNextState
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlpDiscoverTopologyLocal
 *     HvlpGetLpcbByLpIndex
 *     HvlpGetRegister64
 *     HvlpSetRegister64
 *     HvlpSetupSchedulerAssist
 *     HvlSharedIsr
 */

void __fastcall HvlEnlightenProcessor(char a1)
{
  struct _KPRCB *CurrentPrcb; // rsi
  int v2; // edx
  ULONG v3; // r8d
  char v4; // cl
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // bl
  unsigned int *LpcbByLpIndex; // rdi
  unsigned int LpIndexFromProcessorIndex; // eax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  if ( HvlHypervisorConnected && (!a1 || (HvlpFlags & 2) == 0) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( !a1 )
    {
      HvlpGetRegister64(589827, &v11);
      v2 = v11;
      v3 = (unsigned int)v11 >> 6;
      v4 = v11 & 0x3F;
      HvlpVirtualProcessorMapping[2 * CurrentPrcb->Number] = (unsigned int)v11 >> 6;
      HvlpVirtualProcessorMapping[2 * CurrentPrcb->Number + 1] = v4;
      if ( v2 != CurrentPrcb->Number )
      {
        HvlpVirtualProcessorsIdentityMapped = 0;
      }
      if ( v3 < 0x10 )
      {
        if ( v3 > ((HvlpFlags >> 8) & 0xF) )
        {
          HvlpFlags = HvlpFlags & 0xFFFFF0FF | ((v3 & 0xF) << 8);
        }
      }
      else
      {
        HvlEnlightenments &= ~0x80u;
        HvlpEnlightenments &= ~0x80u;
      }
    }
    if ( (HvlpFlags & 0x80000) != 0 )
    {
      v11 = 0LL;
      if ( (HvlpFlags & 2) != 0 )
      {
        HvlpGetRegister64(589843, &v11);
        v5 = v11;
      }
      else
      {
        v5 = CurrentPrcb->VirtualApicAssistPage.QuadPart & 0xFFFFFFFFFFFFF000uLL;
      }
      HvlpSetRegister64(589843, v5 | 1);
    }
    HvlpSetupSchedulerAssist((__int64)CurrentPrcb);
    v7 = HvlpFlags;
    LpcbByLpIndex = 0LL;
    if ( (HvlpFlags & 2) != 0 )
    {
      LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(CurrentPrcb->Number);
      LpcbByLpIndex = (unsigned int *)HvlpGetLpcbByLpIndex(LpIndexFromProcessorIndex);
      if ( (v7 & 0x20) != 0 )
      {
        HvlpGetRegister64(655379, &v12);
        if ( (v12 & 1) == 0 )
        {
          HvlpSetRegister64(655379, v12 | 1);
        }
      }
    }
    if ( (HvlpFlags & 0x20) != 0 )
    {
      v10 = ((unsigned __int64)((HvlpFlags & 0x10) == 0) << 17) | 0x30;
      if ( (HvlpFlags & 0x2000000) != 0 )
      {
        HvlpSetRegister64(655360, ((unsigned __int64)((HvlpFlags & 0x10) == 0) << 17) | 0x30);
      }
      if ( (HvlpFlags & 2) != 0 )
      {
        v6 = 1073741972LL;
        __writemsr(0x40000094u, v10);
      }
      HvlSharedIsr(v6);
    }
    if ( (HvlpFlags & 2) != 0 )
    {
      if ( CurrentPrcb->Number )
      {
        HvlpDiscoverTopologyLocal(v6, LpcbByLpIndex[2], LpcbByLpIndex + 3, LpcbByLpIndex + 4);
      }
    }
  }
}
