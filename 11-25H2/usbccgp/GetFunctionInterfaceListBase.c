/*
 * XREFs of GetFunctionInterfaceListBase @ 0x140029CC8
 * Callers:
 *     LegacyGroupInterfaces @ 0x1400294E8 (LegacyGroupInterfaces.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall GetFunctionInterfaceListBase(__int64 a1, int a2, int *a3)
{
  __int64 *v3; // r10
  int v4; // edi
  int v5; // r11d
  unsigned int v6; // r9d
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // al
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // r8
  char v18; // r11
  unsigned int v20; // r9d
  int v21; // ecx
  __int64 v22; // rdx

  v3 = 0LL;
  v4 = -1;
  v5 = 0;
  v6 = 0;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL);
  if ( v10 != 1 )
  {
    v11 = *(_QWORD *)(a1 + 88);
    do
    {
      v12 = *(_QWORD *)(v11 + 16LL * v6);
      v13 = *(_BYTE *)(v12 + 5);
      if ( v13 != 13 && (!*(_BYTE *)(a1 + 1372) || v13 != 1 || *(_BYTE *)(v12 + 7)) )
      {
        if ( v5 == a2 )
          goto LABEL_13;
        if ( v13 == 1 )
        {
          v14 = v6;
          if ( v4 != -1 )
            v14 = v4;
          v4 = v14;
          v15 = *(_QWORD *)(v11 + 16LL * (v6 + 1));
          if ( *(_BYTE *)(v15 + 5) != 1 || *(_BYTE *)(*(_QWORD *)(v11 + 16LL * v14) + 6LL) == *(_BYTE *)(v15 + 6) )
          {
            ++v5;
            v4 = -1;
          }
        }
        else
        {
          v4 = -1;
          if ( !*(_BYTE *)(*(_QWORD *)(v11 + 16LL * (v6 + 1)) + 3LL) )
            ++v5;
        }
      }
      ++v6;
    }
    while ( v6 < v10 - 1 );
  }
  if ( v5 == a2 )
  {
LABEL_13:
    v16 = *(_QWORD *)(a1 + 88);
    v3 = (__int64 *)(v16 + 16LL * v6);
    *a3 = 1;
    v17 = *v3;
    v18 = *(_BYTE *)(*v3 + 5);
    if ( v18 == 13 )
      return 0LL;
    if ( v18 != 1 )
      return v3;
    if ( *(_BYTE *)(a1 + 1372) && !*(_BYTE *)(v17 + 7) )
    {
      return 0LL;
    }
    else
    {
      v20 = v6 + 1;
      if ( v20 < v10 )
      {
        v21 = 1;
        do
        {
          v22 = *(_QWORD *)(v16 + 16LL * v20);
          if ( *(_BYTE *)(v22 + 5) != 1 )
            break;
          if ( *(_BYTE *)(v22 + 6) == *(_BYTE *)(v17 + 6) )
            break;
          ++v21;
          ++v20;
          *a3 = v21;
        }
        while ( v20 < v10 );
      }
    }
  }
  else
  {
    *a3 = 0;
  }
  return v3;
}
