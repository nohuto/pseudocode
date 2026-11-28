/*
 * XREFs of LfsQueryLogFileUsage @ 0x140235CC0
 * Callers:
 *     NtfsQueryLogFileUsage @ 0x14002BBF0 (NtfsQueryLogFileUsage.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020020 (LfsReleaseLch.c)
 */

__int64 __fastcall LfsQueryLogFileUsage(__int64 a1, _WORD *a2)
{
  __int64 v4; // rdi
  BOOLEAN v5; // r10
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax

  v4 = 0LL;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v5 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 0);
  if ( !v5 )
  {
    *a2 = 0;
    goto LABEL_19;
  }
  v6 = *(_QWORD *)(a1 + 24);
  if ( !v6 )
  {
    *a2 = 0;
    goto LABEL_19;
  }
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
    || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v6 + 208) + 20LL) )
  {
    ExRaiseStatus(-1073741790);
  }
  v7 = *(_QWORD *)(v6 + 400);
  v8 = *(_QWORD *)(v6 + 144);
  if ( v8 == v6 + 144 )
  {
    if ( (*(_DWORD *)(v6 + 428) & 0x10) == 0 || (*(_DWORD *)(v6 + 44) & *(_DWORD *)(v6 + 72)) == 0 )
      goto LABEL_12;
    v9 = (unsigned int)(*(_DWORD *)(v6 + 40) - (*(_DWORD *)(v6 + 44) & *(_DWORD *)(v6 + 72)));
  }
  else
  {
    if ( (*(_DWORD *)(v8 + 84) & 0xC) == 0 || (*(_DWORD *)(v6 + 44) & *(_DWORD *)(v8 + 40)) == 0 )
      goto LABEL_12;
    v9 = (unsigned int)(*(_DWORD *)(v6 + 40) - (*(_DWORD *)(v6 + 44) & *(_DWORD *)(v8 + 40)));
  }
  v7 += v9;
LABEL_12:
  *a2 = 100 - 100 * (v7 - *(_QWORD *)(v6 + 384)) / *(_QWORD *)(v6 + 368);
  v4 = *(_QWORD *)(v6 + 24);
LABEL_19:
  if ( v5 && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v4;
}
