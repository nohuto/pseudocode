/*
 * XREFs of HvlRetargetDeviceInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MmGetPhysicalAddress
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlRetargetDeviceInterrupt(__int64 a1, _OWORD *a2, _OWORD *a3, __int64 *a4, _OWORD *a5)
{
  __int64 *v7; // rbx
  char v8; // si
  struct _KPRCB *CurrentPrcb; // r15
  PSLIST_ENTRY v10; // rax
  _OWORD *HypercallCachedPages; // rdi
  PHYSICAL_ADDRESS Next; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // ecx
  unsigned __int16 v20; // ax
  unsigned int v21; // edi
  struct _KPRCB *v23; // rdi
  unsigned __int8 CurrentIrql; // cl
  int v25; // edx
  unsigned __int8 v26; // cl
  _OWORD *v27; // [rsp+28h] [rbp-E0h]
  __int128 v28; // [rsp+30h] [rbp-D8h] BYREF
  PSLIST_ENTRY v29; // [rsp+40h] [rbp-C8h]
  __int64 QuadPart; // [rsp+48h] [rbp-C0h]
  __int128 v31; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-A0h]
  __int64 v34; // [rsp+70h] [rbp-98h]
  __int64 v35; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v36[33]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v37[7]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v38[17]; // [rsp+197h] [rbp+8Fh] BYREF
  _BYTE v39[7]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v40[129]; // [rsp+227h] [rbp+11Fh] BYREF

  v27 = a3;
  v34 = a1;
  v29 = 0LL;
  LODWORD(QuadPart) = 0;
  v32 = 0LL;
  v28 = 0LL;
  LODWORD(v33) = 0;
  v31 = 0LL;
  memset_0(v36, 0, 0x100uLL);
  v7 = 0LL;
  v8 = 1;
  if ( (HvlpFlags & 8) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v10 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
    HypercallCachedPages = v10;
    if ( v10 )
    {
      v29 = v10;
      Next = (PHYSICAL_ADDRESS)v10[1].Next;
      LODWORD(v28) = 1;
      *((_QWORD *)&v28 + 1) = CurrentPrcb;
    }
    else
    {
      HypercallCachedPages = (_OWORD *)((unsigned __int64)v40 & 0xFFFFFFFFFFFFF000uLL);
      v8 = 2;
      LODWORD(v28) = 2;
      if ( (((unsigned __int64)v39 ^ (unsigned __int64)v40) & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        HypercallCachedPages = v39;
      }
      BYTE8(v28) = KeGetCurrentIrql();
      if ( BYTE8(v28) < 2u )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
      }
      Next = MmGetPhysicalAddress(HypercallCachedPages);
    }
  }
  else
  {
    LODWORD(v28) = 4;
    BYTE8(v28) = KeDisableInterrupts();
    HIDWORD(v28) = 1;
    v8 = 4;
    HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
    Next = (PHYSICAL_ADDRESS)HypercallCachedPages[1];
  }
  QuadPart = Next.QuadPart;
  *HypercallCachedPages = 0LL;
  HypercallCachedPages[1] = 0LL;
  HypercallCachedPages[2] = 0LL;
  *((_QWORD *)HypercallCachedPages + 6) = 0LL;
  *(_OWORD *)((char *)HypercallCachedPages + 40) = *v27;
  v35 = 2097153LL;
  memset_0(v36, 0, 0x100uLL);
  v13 = *((unsigned __int16 *)a4 + 4);
  v14 = *a4;
  if ( !(_WORD)v13 )
  {
    goto LABEL_5;
  }
  if ( WORD1(v35) > (unsigned __int16)v13 )
  {
    LOWORD(v35) = v13 + 1;
LABEL_5:
    v36[v13] |= v14;
  }
  v15 = HvlpAffinityToHvProcessorSet((__int64)&v35, (_QWORD *)HypercallCachedPages + 6, (v8 & 2) != 0 ? 64 : 4032);
  if ( v15 == -1 )
  {
    HvlpReleaseHypercallPage((unsigned int *)&v28);
    HypercallCachedPages = HvlpAcquireHypercallPage((__int64)&v28, 1, 0LL, 0LL);
    *HypercallCachedPages = 0LL;
    HypercallCachedPages[1] = 0LL;
    HypercallCachedPages[2] = 0LL;
    *((_QWORD *)HypercallCachedPages + 6) = 0LL;
    *(_OWORD *)((char *)HypercallCachedPages + 40) = *v27;
    v15 = HvlpAffinityToHvProcessorSet((__int64)&v35, (_QWORD *)HypercallCachedPages + 6, 0xFC0u);
  }
  *((_DWORD *)HypercallCachedPages + 11) |= 2u;
  v16 = v15 + 64;
  *(_QWORD *)HypercallCachedPages = -1LL;
  *((_QWORD *)HypercallCachedPages + 1) = v34;
  HypercallCachedPages[1] = *a2;
  if ( !a5 )
  {
    v17 = 0LL;
    v18 = 126LL;
    goto LABEL_10;
  }
  if ( (HvlpFlags & 8) != 0 )
  {
    v23 = KeGetCurrentPrcb();
    v7 = (__int64 *)RtlpInterlockedPopEntrySList(&v23->HypercallPageList);
    if ( !v7 )
    {
      v25 = -4096;
      LODWORD(v31) = 2;
      v7 = (__int64 *)((unsigned __int64)v38 & 0xFFFFFFFFFFFFF000uLL);
      if ( (((unsigned __int64)v37 ^ (unsigned __int64)v38) & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        v7 = (__int64 *)v37;
      }
      BYTE8(v31) = KeGetCurrentIrql();
      if ( BYTE8(v31) < 2u )
      {
        v26 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v25) = 2;
          KiRaiseIrqlProcessIrqlFlags(v26, v25);
        }
      }
      v17 = MmGetPhysicalAddress(v7).QuadPart;
      v33 = v17;
      goto LABEL_22;
    }
    *((_QWORD *)&v31 + 1) = v23;
    LODWORD(v31) = 1;
    v32 = v7;
  }
  else
  {
    LODWORD(v31) = 4;
    BYTE8(v31) = KeDisableInterrupts();
    HIDWORD(v31) = 2;
    v7 = (__int64 *)((char *)KeGetCurrentPrcb()->HypercallCachedPages + 4096);
  }
  v17 = v7[2];
  v33 = v17;
LABEL_22:
  v18 = 127LL;
LABEL_10:
  v19 = (v16 << 14) - 802816;
  HIDWORD(v27) = HIDWORD(v18);
  if ( v16 <= 0x38 )
  {
    v19 = 114688;
  }
  LODWORD(v27) = v18 & 0xFC01FFFF | v19 & 0x3FE0000;
  v20 = HvcallInitiateHypercall((__int64)v27, QuadPart, v17);
  if ( v20 )
  {
    v21 = HvlpHvToNtStatus(v20);
    if ( a5 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v21 = 0;
    if ( a5 )
    {
      *a5 = *(_OWORD *)v7;
LABEL_16:
      HvlpReleaseHypercallPage((unsigned int *)&v31);
    }
  }
  HvlpReleaseHypercallPage((unsigned int *)&v28);
  return v21;
}
