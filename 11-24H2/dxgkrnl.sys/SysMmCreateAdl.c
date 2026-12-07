/*
 * XREFs of ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 * Callers:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 *     DxgkAllocateAdlCB
 * Callees:
 *     ?SmmBuildAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADL@@II@Z
 *     DxgkLogInternalTriageEvent
 *     SmmAllocateAdl
 *     SmmDetermineAdlType
 *     SmmSetAdlBaseAddress
 *     SmmSetAdlPageArray
 *     SmmValidateParameters
 */

__int64 __fastcall SysMmCreateAdl(
        struct SYSMM_ADAPTER_OBJECT *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        struct _DXGK_ADL **a5)
{
  unsigned __int64 *v5; // rsi
  char v7; // r14
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r12
  int v12; // r15d
  struct SYSMM_ADL *Adl; // rax
  struct SYSMM_ADL *v14; // r14
  unsigned __int64 v16; // rcx
  unsigned __int64 *v17; // rax
  unsigned __int64 **v18; // rdx

  v5 = (unsigned __int64 *)((char *)a1 - 64);
  v7 = a4;
  if ( !SmmValidateParameters((__int64)a1 - 64, a2, a3, a4) )
  {
    return 3221225485LL;
  }
  v10 = a2 >> 12;
  v11 = a3 >> 12;
  ExAcquirePushLockExclusiveEx(v5 + 4, 0);
  if ( (*((_DWORD *)v5 + 11) & 1) == 0 && !*((_DWORD *)v5 + 12) )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 808;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Creating ADL against unlocked memory",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    ExReleasePushLockExclusiveEx(v5 + 4, 0);
    return 3221225485LL;
  }
  v12 = SmmDetermineAdlType((__int64)a1, (__int64)v5, v7);
  Adl = (struct SYSMM_ADL *)SmmAllocateAdl(v11, v12);
  v14 = Adl;
  if ( Adl )
  {
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        SmmSetAdlBaseAddress((__int64)a1, (__int64)v5, (__int64)Adl, v10);
      }
      else if ( v12 == 2 )
      {
        SmmSetAdlPageArray((__int64)v5, (__int64)Adl, v10);
      }
    }
    else
    {
      SmmBuildAdl(a1, (struct SYSMM_PHYSICAL_OBJECT *)v5, Adl, v10, v11);
    }
    ++*((_DWORD *)a1 + 8);
    if ( (dword_14016C800 & 0x20) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)v14 + 16LL) = a1;
      v16 = v5[3];
      v17 = *(unsigned __int64 **)v14;
      v18 = *(unsigned __int64 ***)(v16 + 8);
      if ( *v18 != (unsigned __int64 *)v16 )
      {
        __fastfail(3u);
      }
      *v17 = v16;
      v17[1] = (unsigned __int64)v18;
      *v18 = v17;
      *(_QWORD *)(v16 + 8) = v17;
    }
    *a5 = (struct SYSMM_ADL *)((char *)v14 + 8);
    ExReleasePushLockExclusiveEx(v5 + 4, 0);
    return 0LL;
  }
  else
  {
    *a5 = 0LL;
    ExReleasePushLockExclusiveEx(v5 + 4, 0);
    return 3221225495LL;
  }
}
