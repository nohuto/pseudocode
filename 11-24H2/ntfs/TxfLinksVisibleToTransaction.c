/*
 * XREFs of TxfLinksVisibleToTransaction @ 0x14001CF90
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsOpenFcbById @ 0x140211F90 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfLinksVisibleToTransaction(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, char a5)
{
  __int64 v5; // r13
  int v6; // ebx
  __int64 v7; // rdi
  int v11; // r12d
  int v12; // r15d
  __int64 v13; // rcx
  int v14; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // [rsp+58h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 328);
  v6 = 0;
  v18 = 0LL;
  v7 = a3;
  if ( !a3 )
    v7 = 1LL;
  v11 = 0;
  v12 = 0;
  v13 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( v5 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 136), 1u);
    if ( (*(_DWORD *)(v5 + 4) & 0x200000) != 0 )
    {
      v11 = 1;
      LOBYTE(v6) = *(_WORD *)(a2 + 188) != 0;
      if ( a4 )
        *a4 |= 4u;
    }
    v16 = *(_QWORD *)(v5 + 24);
    v12 = *(_DWORD *)(v5 + 20);
    if ( v16 )
    {
      v17 = *(_QWORD *)(v16 + 232);
      v18 = v17;
    }
    else
    {
      v17 = 0LL;
    }
    if ( a4 )
    {
      if ( (*(_DWORD *)(v5 + 4) & 0x100) != 0 )
        *a4 |= 1u;
      if ( (*(_DWORD *)(v5 + 4) & 0x200000) != 0 && v17 == v7 )
        *a4 |= 2u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 136));
    v13 = v18;
  }
  if ( a5 )
  {
    if ( a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      return *(unsigned __int16 *)(a2 + 190);
    }
    else if ( v7 == 1 || v7 != v13 )
    {
      return (unsigned int)*(unsigned __int16 *)(a2 + 190) - v12 - v11;
    }
    else
    {
      return (unsigned int)*(unsigned __int16 *)(a2 + 190) - v11;
    }
  }
  else if ( a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    return *(unsigned __int16 *)(a2 + 188);
  }
  else
  {
    if ( v7 == 1 || v7 != v13 )
      v14 = *(unsigned __int16 *)(a2 + 188) - v12;
    else
      v14 = *(unsigned __int16 *)(a2 + 188);
    return (unsigned int)(v14 - v6);
  }
}
