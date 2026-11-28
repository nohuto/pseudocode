/*
 * XREFs of NtfsBypassIoDisable @ 0x1402697AC
 * Callers:
 *     NtfsManageBypassIo @ 0x1402693CC (NtfsManageBypassIo.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsBypassIoDisableCore @ 0x14029B204 (NtfsBypassIoDisableCore.c)
 */

__int64 __fastcall NtfsBypassIoDisable(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  _DWORD *v4; // rbx
  int v5; // r14d
  __int64 v6; // rdi
  __int64 result; // rax

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 96);
  memset(v4, 0, *(unsigned int *)(v2 + 8));
  *v4 = 2;
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 48) + 80LL) & 0x800000) != 0 )
    NtfsBypassIoDisableCore(v5);
  if ( (*(_DWORD *)(v6 + 28) & 1) != 0 )
    v4[1] |= 1u;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v2 + 48) + 24LL) + 6LL) & 0x20) != 0 )
    v4[1] |= 2u;
  if ( (*(_BYTE *)(*(_QWORD *)(v6 + 248) + 4LL) & 0x40) != 0 )
    v4[1] |= 4u;
  result = 0LL;
  a2[7] = 24LL;
  return result;
}
