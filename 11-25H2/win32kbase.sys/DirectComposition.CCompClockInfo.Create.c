/*
 * XREFs of ?Create@CCompClockInfo@DirectComposition@@SAJAEBUtagCOMPOSITION_TARGET_ID@@PEAPEAV12@@Z
 * Callers:
 *     NtDCompositionWaitForCompositorClock
 * Callees:
 *     ??_GCCompClockInfo@DirectComposition@@AEAAPEAXI@Z
 *     ?Initialize@CCompClockInfo@DirectComposition@@AEAAJXZ
 *     DirectComposition::Memory::AllocateAndClear
 */

__int64 __fastcall DirectComposition::CCompClockInfo::Create(
        const struct tagCOMPOSITION_TARGET_ID *a1,
        struct DirectComposition::CCompClockInfo **a2)
{
  char *v4; // rax
  DirectComposition::CCompClockInfo *v5; // rbx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edi

  *a2 = 0LL;
  v4 = (char *)DirectComposition::Memory::AllocateAndClear(0x20uLL, 1685078852LL, 1);
  v5 = (DirectComposition::CCompClockInfo *)v4;
  if ( v4 )
  {
    v6 = *((_DWORD *)a1 + 4);
    v7 = *(_QWORD *)a1;
    *((_DWORD *)v4 + 4) = 0;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_DWORD *)v4 + 3) = v6;
    *(_QWORD *)(v4 + 4) = v7;
    v8 = DirectComposition::CCompClockInfo::Initialize((DirectComposition::CCompClockInfo *)v4);
    if ( v8 < 0 )
    {
      DirectComposition::CCompClockInfo::`scalar deleting destructor'(v5);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)v5);
      *a2 = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v8;
}
