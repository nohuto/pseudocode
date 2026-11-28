/*
 * XREFs of PsspThunkWin32Nt_HANDLE_ENTRY @ 0x180096538
 * Callers:
 *     PssWalkSnapshot @ 0x180096220 (PssWalkSnapshot.c)
 * Callees:
 *     PsspMapNtPriorityToWin32 @ 0x180096740 (PsspMapNtPriorityToWin32.c)
 */

__int64 __fastcall PsspThunkWin32Nt_HANDLE_ENTRY(__int64 a1, unsigned int *a2)
{
  _DWORD *v3; // rax
  __int64 result; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r9
  int v18; // eax
  _DWORD *v19; // r8
  _DWORD *v20; // r9

  *(_QWORD *)a1 = *a2;
  *(_DWORD *)(a1 + 8) = *((unsigned __int8 *)a2 + 4);
  *(_DWORD *)(a1 + 12) = *((unsigned __int8 *)a2 + 5);
  *(_QWORD *)(a1 + 16) = *((_QWORD *)a2 + 1);
  v3 = (_DWORD *)*((_QWORD *)a2 + 6);
  if ( v3 )
  {
    *(_DWORD *)(a1 + 24) = *v3;
    *(_DWORD *)(a1 + 28) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL);
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 8LL);
    *(_DWORD *)(a1 + 36) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 12LL);
    *(_DWORD *)(a1 + 40) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 16LL);
    *(_DWORD *)(a1 + 44) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 20LL);
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(*((_QWORD *)a2 + 6) + 48LL);
  }
  *(_WORD *)(a1 + 56) = *((_WORD *)a2 + 8);
  *(_QWORD *)(a1 + 64) = *((_QWORD *)a2 + 3);
  *(_WORD *)(a1 + 72) = *((_WORD *)a2 + 16);
  result = *((_QWORD *)a2 + 5);
  *(_QWORD *)(a1 + 80) = result;
  switch ( *((_BYTE *)a2 + 5) )
  {
    case 1:
      v17 = *((_QWORD *)a2 + 8);
      if ( v17 )
      {
        *(_DWORD *)(a1 + 88) = *(_DWORD *)(v17 + 8);
        *(_QWORD *)(a1 + 96) = *(_QWORD *)(v17 + 16);
        *(_QWORD *)(a1 + 104) = *(_QWORD *)(v17 + 24);
        v18 = PsspMapNtPriorityToWin32(*(unsigned int *)(v17 + 32), a2, a1);
        v19[28] = v18;
        v19[29] = v20[10];
        v19[30] = v20[12];
        result = (unsigned int)v20[14];
        v19[31] = result;
      }
      break;
    case 2:
      v8 = *((_QWORD *)a2 + 8);
      if ( v8 )
      {
        *(_DWORD *)(a1 + 88) = *(_DWORD *)v8;
        *(_QWORD *)(a1 + 96) = *(_QWORD *)(v8 + 8);
        *(_DWORD *)(a1 + 104) = *(_DWORD *)(v8 + 16);
        *(_DWORD *)(a1 + 108) = *(_DWORD *)(v8 + 24);
        *(_QWORD *)(a1 + 112) = *(_QWORD *)(v8 + 32);
        v9 = PsspMapNtPriorityToWin32(*(unsigned int *)(v8 + 40), a2, a1);
        *(_DWORD *)(v10 + 120) = v9;
        v13 = PsspMapNtPriorityToWin32(*(unsigned int *)(v11 + 44), v12, v10);
        *(_DWORD *)(v14 + 124) = v13;
        result = *(_QWORD *)(v15 + 48);
        *(_QWORD *)(v14 + 128) = result;
      }
      break;
    case 3:
      v16 = *((_QWORD *)a2 + 8);
      if ( v16 )
      {
        *(_DWORD *)(a1 + 88) = *(_DWORD *)v16;
        *(_DWORD *)(a1 + 92) = *(_BYTE *)(v16 + 5) != 0;
        *(_DWORD *)(a1 + 96) = *(_DWORD *)(v16 + 8);
        result = *(unsigned int *)(v16 + 16);
        *(_DWORD *)(a1 + 100) = result;
      }
      break;
    case 4:
      v5 = *((_QWORD *)a2 + 8);
      if ( v5 )
      {
        *(_DWORD *)(a1 + 88) = **((_DWORD **)a2 + 8) == 0;
        result = *(_DWORD *)(v5 + 4) != 0;
LABEL_12:
        *(_DWORD *)(a1 + 92) = result;
      }
      break;
    case 5:
      v7 = *((_QWORD *)a2 + 8);
      if ( v7 )
      {
        *(_QWORD *)(a1 + 88) = *(_QWORD *)v7;
        *(_DWORD *)(a1 + 96) = *(_DWORD *)(v7 + 8);
        result = *(_QWORD *)(v7 + 16);
        *(_QWORD *)(a1 + 104) = result;
      }
      break;
    case 6:
      v6 = (_DWORD *)*((_QWORD *)a2 + 8);
      if ( v6 )
      {
        *(_DWORD *)(a1 + 88) = *v6;
        result = (unsigned int)v6[1];
        goto LABEL_12;
      }
      break;
  }
  return result;
}
