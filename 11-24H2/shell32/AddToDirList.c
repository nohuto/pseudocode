/*
 * XREFs of AddToDirList @ 0x18024883C
 * Callers:
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804B739C (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsInDirList @ 0x18024894C (IsInDirList.c)
 */

int __fastcall AddToDirList(__int64 a1, WCHAR *a2)
{
  HGLOBAL v4; // rax
  int v5; // esi
  unsigned __int64 v6; // r9
  __int64 v7; // r8

  LODWORD(v4) = IsInDirList();
  if ( !(_DWORD)v4 )
  {
    if ( !*(_QWORD *)a1 )
    {
      v4 = GlobalAlloc(0x40u, 0x410uLL);
      *(_QWORD *)a1 = v4;
      if ( !v4 )
        return (int)v4;
      *(_DWORD *)(a1 + 8) = 1040;
      *(_DWORD *)(a1 + 12) = 1;
    }
    LODWORD(v4) = lstrlenW(a2);
    v5 = (_DWORD)v4 + 1;
    v6 = 2LL * (unsigned int)((_DWORD)v4 + 1);
    if ( v6 < 0x410 )
    {
      v7 = *(unsigned int *)(a1 + 8);
      if ( v6 <= v7 - 2 * (unsigned __int64)*(unsigned int *)(a1 + 12) )
      {
LABEL_9:
        StringCchCopyW(
          (char *)(*(_QWORD *)a1 + 2LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1)),
          ((unsigned __int64)(unsigned int)v7 >> 1) - (unsigned int)(*(_DWORD *)(a1 + 12) - 1),
          (char *)a2);
        *(_DWORD *)(a1 + 12) += v5;
        v4 = *(HGLOBAL *)a1;
        *(_WORD *)(*(_QWORD *)a1 + 2LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1)) = 0;
        return (int)v4;
      }
      v4 = GlobalReAlloc(*(HGLOBAL *)a1, v7 + 1040, 0x42u);
      if ( v4 )
      {
        *(_DWORD *)(a1 + 8) += 1040;
        LODWORD(v7) = *(_DWORD *)(a1 + 8);
        *(_QWORD *)a1 = v4;
        goto LABEL_9;
      }
    }
  }
  return (int)v4;
}
