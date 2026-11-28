/*
 * XREFs of GetWindowsLocaleDataByName @ 0x18008E670
 * Callers:
 *     ValidateLocaleFile @ 0x18008DD98 (ValidateLocaleFile.c)
 *     CreateTransientSpecificChain @ 0x18010C4C0 (CreateTransientSpecificChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleDataByName(unsigned __int16 *a1, int *a2, __int64 *a3)
{
  int v3; // r11d
  int v4; // esi
  int v5; // eax
  int v6; // r8d
  unsigned __int16 *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int16 *i; // rdi
  int v11; // edx
  int v12; // eax
  unsigned __int16 v13; // r10
  unsigned __int16 v14; // r9
  int v15; // ecx

  v3 = 0;
  v4 = (unsigned __int16)word_1803AFC6A - 1;
  while ( 2 )
  {
    if ( v3 > v4 )
      return 0LL;
    v5 = (v4 + v3) / 2;
    v6 = 85;
    v7 = a1;
    v8 = 8LL * v5;
    v9 = qword_1803AFC90 + 2 + 2LL * *(unsigned __int16 *)(qword_1803AFC88 + v8);
    for ( i = (unsigned __int16 *)v9; v6 > 0; ++i )
    {
      v13 = *v7;
      if ( !*v7 )
        break;
      v14 = *i;
      if ( !*i )
        goto LABEL_34;
      if ( (unsigned __int16)(v13 - 65) <= 0x19u )
        v13 |= 0x20u;
      if ( (unsigned __int16)(v14 - 65) <= 0x19u )
        v14 |= 0x20u;
      if ( v13 == 95 )
        v13 = 45;
      if ( v14 == 95 )
        v14 = 45;
      v11 = v13 - v14;
      if ( v13 != v14 )
        goto LABEL_8;
      --v6;
      ++v7;
    }
    if ( *v7 )
    {
LABEL_34:
      v11 = 1;
      goto LABEL_8;
    }
    if ( *i )
    {
      v11 = -1;
LABEL_8:
      if ( v11 >= 0 )
        v3 = v5 + 1;
      v12 = v5 - 1;
      if ( v11 >= 0 )
        v12 = v4;
      v4 = v12;
      continue;
    }
    break;
  }
  v15 = *(_DWORD *)(qword_1803AFC88 + v8 + 4);
  if ( a2 )
    *a2 = v15 & 0x7FFFFFFF;
  if ( a3 )
  {
    if ( v15 < 0 || (v15 & 0xF0000) != 0 || v15 == 1034 )
      *a3 = v9;
    else
      *a3 = 0LL;
  }
  return qword_1803AFC78 + *(unsigned __int16 *)(v8 + qword_1803AFC88 + 2) * (unsigned __int16)word_1803AFC70;
}
