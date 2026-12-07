/*
 * XREFs of ?CoalesceWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 * Callers:
 *     ?PostAsyncWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 * Callees:
 *     <none>
 */

char __fastcall AdvancedWindowPos::CoalesceWindowAction(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        const struct AdvancedWindowPos::WindowAction *a3)
{
  int v3; // edi
  int v5; // r9d
  __int64 v6; // rdx
  int *v7; // rdx
  int v8; // r11d
  int v9; // r10d

  v3 = *(_DWORD *)a2;
  if ( (*(_DWORD *)a2 & 0xFFFFFFE0) != 0 )
  {
    return 0;
  }
  v5 = *((_DWORD *)a2 + 1);
  if ( (v5 & 0x280002) != 0 )
  {
    return 0;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 18) + 472LL) + 48LL);
  if ( !v6 )
  {
    return 0;
  }
  if ( *(_DWORD *)(v6 + 96) != 28 )
  {
    return 0;
  }
  if ( *(_QWORD *)(v6 + 16) != *(_QWORD *)this )
  {
    return 0;
  }
  v7 = *(int **)(v6 + 40);
  v8 = *v7;
  if ( (*v7 & 0xFFFFFFE0) != 0 )
  {
    return 0;
  }
  v9 = v7[1];
  if ( (v9 & 0x280002) != 0 || ((v5 ^ v9) & 0x781) != 0 || (v5 & 0x100) != 0 && *((_DWORD *)a2 + 24) != v7[24] )
  {
    return 0;
  }
  if ( (v5 & 0x80u) != 0
    && (*(_QWORD *)((char *)a2 + 60) != *(_QWORD *)(v7 + 15) || *(_QWORD *)((char *)a2 + 68) != *(_QWORD *)(v7 + 17))
    || (v5 & 0x200) != 0 && (*((_DWORD *)a2 + 25) != v7[25] || *((_DWORD *)a2 + 26) != v7[26])
    || ((v3 & 8) != 0) != ((*v7 & 8) != 0)
    || (v3 & 8) != 0 && *((_QWORD *)a2 + 4) != *((_QWORD *)v7 + 4)
    || *((_QWORD *)a2 + 21) != *((_QWORD *)v7 + 21)
    || ((unsigned __int8)v3 & (unsigned __int8)v8 & 0x10) != 0 && (((unsigned __int8)v5 ^ (unsigned __int8)v9) & 4) != 0
    || ((unsigned __int8)v3 & (unsigned __int8)v8 & 8) != 0 && (((unsigned __int8)v5 ^ (unsigned __int8)v9) & 8) != 0 )
  {
    return 0;
  }
  if ( (v3 & 2) != 0 )
  {
    *v7 = v8 | 2;
    *(_QWORD *)(v7 + 3) = *(_QWORD *)((char *)a2 + 12);
  }
  if ( (*(_DWORD *)a2 & 4) != 0 )
  {
    *v7 |= 4u;
    *(_QWORD *)(v7 + 5) = *(_QWORD *)((char *)a2 + 20);
  }
  if ( (*(_DWORD *)a2 & 0x10) != 0 )
  {
    *v7 |= 0x10u;
    if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
    {
      v7[1] |= 4u;
    }
  }
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    *v7 |= 1u;
    *((_BYTE *)v7 + 8) = *((_BYTE *)a2 + 8);
  }
  if ( (*(_DWORD *)a2 & 8) != 0 )
  {
    *v7 |= 8u;
    *((_QWORD *)v7 + 4) = *((_QWORD *)a2 + 4);
    if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
    {
      v7[1] |= 8u;
    }
  }
  return 1;
}
