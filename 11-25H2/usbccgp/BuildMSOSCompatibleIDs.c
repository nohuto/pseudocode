/*
 * XREFs of BuildMSOSCompatibleIDs @ 0x14002BFA0
 * Callers:
 *     PrependMSOSCompatibleIDs @ 0x140023010 (PrependMSOSCompatibleIDs.c)
 *     BuildCompatibleIDs @ 0x14002BCD0 (BuildCompatibleIDs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BuildMSOSCompatibleIDs(_BYTE *a1, _BYTE *a2, int a3, _DWORD *a4)
{
  _BYTE *v6; // rdi
  __int64 v7; // rcx
  _WORD *v8; // r10
  __int64 v9; // rcx
  __int64 Pool2; // rax
  unsigned int v12; // edx
  __int64 v13; // r10
  unsigned int v14; // r8d
  _BYTE *v15; // rdx
  unsigned int v16; // edx
  _WORD *v17; // r10

  v6 = a2;
  v7 = 0LL;
  LODWORD(v8) = 0;
  if ( a2 && *a2 )
  {
    if ( !a1 || !*a1 )
      goto LABEL_3;
    a3 += 82;
  }
  else if ( !a1 || !*a1 )
  {
    goto LABEL_3;
  }
  a3 += 42;
LABEL_3:
  if ( a3 )
  {
    v9 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v9 = 64LL;
    Pool2 = ExAllocatePool2(v9, (unsigned int)(a3 + 2), 1130525525LL);
    v7 = Pool2;
    v8 = (_WORD *)Pool2;
    if ( Pool2 )
    {
      if ( v6 && *v6 )
      {
        if ( !a1 || !*a1 )
          goto LABEL_9;
        v13 = Pool2 + 24;
        v14 = 0;
        v15 = a1;
        *(_OWORD *)Pool2 = *(_OWORD *)L"USB\\MS_COMP_";
        *(_QWORD *)(Pool2 + 16) = *(_QWORD *)L"OMP_";
        do
        {
          if ( !*v15 )
            break;
          *(_WORD *)v13 = (char)*v15;
          ++v14;
          v13 += 2LL;
          ++v15;
        }
        while ( v14 < 8 );
        v16 = 0;
        *(_OWORD *)v13 = *(_OWORD *)L"&MS_SUBCOMP_";
        *(_QWORD *)(v13 + 16) = *(_QWORD *)L"OMP_";
        v17 = (_WORD *)(v13 + 24);
        do
        {
          if ( !*v6 )
            break;
          *v17 = (char)*v6;
          ++v16;
          ++v17;
          ++v6;
        }
        while ( v16 < 8 );
        *v17 = 0;
        v8 = v17 + 1;
      }
      else if ( !a1 )
      {
        goto LABEL_9;
      }
      if ( *a1 )
      {
        v12 = 0;
        *(_OWORD *)v8 = *(_OWORD *)L"USB\\MS_COMP_";
        *((_QWORD *)v8 + 2) = *(_QWORD *)L"OMP_";
        v8 += 12;
        do
        {
          if ( !*a1 )
            break;
          *v8 = (char)*a1;
          ++v12;
          ++v8;
          ++a1;
        }
        while ( v12 < 8 );
        *v8 = 0;
        LODWORD(v8) = (_DWORD)v8 + 2;
      }
    }
  }
LABEL_9:
  if ( a4 )
    *a4 = (_DWORD)v8 - v7;
  return v7;
}
