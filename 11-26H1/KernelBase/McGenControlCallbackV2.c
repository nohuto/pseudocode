/*
 * XREFs of McGenControlCallbackV2 @ 0x1800F1810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall McGenControlCallbackV2(
        LPCGUID a1,
        int a2,
        char a3,
        __int64 a4,
        ULONGLONG a5,
        PEVENT_FILTER_DESCRIPTOR a6,
        unsigned __int16 *a7)
{
  unsigned int v7; // r9d
  unsigned __int8 v8; // cl
  __int64 v9; // rcx
  bool v10; // r11
  unsigned __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax

  if ( a7 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        *((_QWORD *)a7 + 2) = a4;
        v7 = 0;
        *((_QWORD *)a7 + 3) = a5;
        *((_BYTE *)a7 + 40) = a3;
        for ( *((_DWORD *)a7 + 9) = 1; v7 < a7[21]; ++v7 )
        {
          v8 = *((_BYTE *)a7 + 40);
          v10 = 0;
          if ( *(_BYTE *)(v7 + *((_QWORD *)a7 + 8)) <= v8 || !v8 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)a7 + 7) + 8LL * v7);
            if ( !v9 || (v9 & *((_QWORD *)a7 + 2)) != 0 && (v9 & *((_QWORD *)a7 + 3)) == *((_QWORD *)a7 + 3) )
              v10 = 1;
          }
          v11 = (unsigned __int64)v7 >> 5;
          v12 = 1 << v7;
          v13 = *((_QWORD *)a7 + 6);
          v14 = *(_DWORD *)(v13 + 4 * v11);
          if ( v10 )
            v15 = v12 | v14;
          else
            v15 = ~v12 & v14;
          *(_DWORD *)(v13 + 4 * v11) = v15;
        }
      }
    }
    else
    {
      *((_DWORD *)a7 + 9) = 0;
      *((_BYTE *)a7 + 40) = 0;
      *((_QWORD *)a7 + 2) = 0LL;
      *((_QWORD *)a7 + 3) = 0LL;
      if ( a7[21] )
        memset_0(*((void **)a7 + 6), 0, 4LL * ((a7[21] - 1) / 32 + 1));
    }
  }
}
