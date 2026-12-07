/*
 * XREFs of NtDxgkOutputDuplPresentToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkOutputDuplPresentToHwQueue(const volatile void *a1)
{
  struct DXGPROCESS *Current; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct _KTHREAD **v5; // r14
  size_t v6; // r8
  const void *v7; // rdx
  PVOID v8; // r9
  unsigned __int64 v10; // rax
  __int64 v11; // r15
  unsigned int v12; // edi
  unsigned __int64 v13; // rcx
  unsigned int v14; // edi
  unsigned int v15; // esi
  unsigned int v16; // eax
  __int64 v17; // rdx
  char *v18; // rsi
  struct _D3DKMT_MOVE_RECT *v19; // rbx
  const void *v20; // rdx
  unsigned int v21; // ecx
  char *v22; // r8
  unsigned int v23; // ebx
  __int64 CurrentProcess; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // [rsp+28h] [rbp-D0h]
  void *Destination[9]; // [rsp+50h] [rbp-A8h] BYREF
  PVOID P; // [rsp+98h] [rbp-60h] BYREF
  _BYTE v30[16]; // [rsp+A0h] [rbp-58h] BYREF
  int v31; // [rsp+B0h] [rbp-48h]
  PVOID v32; // [rsp+B8h] [rbp-40h] BYREF
  _BYTE v33[16]; // [rsp+C0h] [rbp-38h] BYREF
  int v34; // [rsp+D0h] [rbp-28h]

  memset(Destination, 0, 0x40uLL);
  Current = DXGPROCESS::GetCurrent();
  v5 = (struct _KTHREAD **)Current;
  Destination[8] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v4, v3);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2961;
    v27 = PsGetCurrentProcess(v26, v25);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v27,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (*((_DWORD *)Current + 102) & 4) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2968;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Function can only be called from DWM process",
      2968LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  P = 0LL;
  v31 = 0;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, a1, 0x40uLL);
  if ( !LODWORD(Destination[1]) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2980;
    if ( P != v30 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v31 = 0;
    return 3221225485LL;
  }
  if ( !PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&P, (unsigned int)Destination[1]) )
  {
    if ( P != v30 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v31 = 0;
    return 3221225495LL;
  }
  v6 = 4LL * LODWORD(Destination[1]);
  v7 = Destination[2];
  v8 = P;
  if ( (char *)Destination[2] + v6 < Destination[2] || (char *)Destination[2] + v6 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v8, v7, v6);
  Destination[2] = P;
  v10 = 16LL * LODWORD(Destination[3]);
  v11 = 0xFFFFFFFFLL;
  if ( v10 <= 0xFFFFFFFF )
  {
    v11 = (unsigned int)v10;
  }
  v12 = v10 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v10 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3008;
    if ( P != v30 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v12;
  }
  v13 = 24LL * LODWORD(Destination[5]);
  v14 = -1;
  if ( v13 <= 0xFFFFFFFF )
  {
    v14 = 24 * LODWORD(Destination[5]);
  }
  v15 = v13 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v13 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3015;
    goto LABEL_56;
  }
  v16 = v14 + v11;
  v17 = 0xFFFFFFFFLL;
  if ( v14 + (unsigned int)v11 >= v14 )
  {
    v17 = v16;
  }
  v15 = v16 < v14 ? 0xC0000095 : 0;
  if ( v16 < v14 )
  {
    WdLogSingleEntry0(3LL, v17);
    WdLogGlobalForLineNumber = 3022;
LABEL_56:
    if ( P != v30 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v15;
  }
  v32 = 0LL;
  v34 = 0;
  if ( !(_DWORD)v17 )
  {
    Destination[4] = 0LL;
    Destination[6] = 0LL;
LABEL_42:
    v23 = OutputDuplPresentToHwQueue((struct _D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE *)Destination, v5);
    if ( v32 != v33 && v32 )
    {
      ExFreePoolWithTag(v32, 0);
    }
    v32 = 0LL;
    v34 = 0;
    if ( P != v30 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    return v23;
  }
  v18 = (char *)PagedPoolZeroedArray<unsigned char,16>::AllocateElements(&v32, v17);
  if ( v18 )
  {
    v19 = (struct _D3DKMT_MOVE_RECT *)&v18[16 * LODWORD(Destination[3])];
    if ( LODWORD(Destination[3]) )
    {
      v20 = Destination[4];
      if ( (char *)Destination[4] + v11 < Destination[4] || (char *)Destination[4] + v11 > (void *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v18, v20, (unsigned int)v11);
      Destination[4] = v18;
    }
    else
    {
      Destination[4] = 0LL;
    }
    v21 = (unsigned int)Destination[5];
    if ( LODWORD(Destination[5]) )
    {
      if ( v14 )
      {
        v22 = (char *)Destination[6] + v14;
        if ( (unsigned __int64)v22 > MmUserProbeAddress || v22 < Destination[6] )
        {
          v21 = (unsigned int)Destination[5];
        }
      }
      TranslateAndCopyDWMMoveRegionToDDAMoveRegions(v21, (const struct _D3DKMT_MOVE_RECT *)Destination[6], v19);
      Destination[6] = v19;
    }
    else
    {
      Destination[6] = 0LL;
    }
    goto LABEL_42;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 3034;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to alloc buffer for kernel copy of meta data.",
    3034LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v32 != v33 && v32 )
  {
    ExFreePoolWithTag(v32, 0);
  }
  v32 = 0LL;
  v34 = 0;
  if ( P != v30 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 3221225495LL;
}
