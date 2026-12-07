/*
 * XREFs of DTZIEqual
 * Callers:
 *     GetCurrentTimeZoneId
 * Callees:
 *     <none>
 */

bool __fastcall DTZIEqual(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  unsigned __int16 *v4; // r8
  int v5; // r11d
  int v6; // r10d
  unsigned __int16 *v7; // r8
  int v8; // r11d
  int v9; // r10d
  unsigned __int16 *v10; // rcx
  __int64 v11; // r9
  int v12; // r8d
  int v13; // edx

  if ( *(_DWORD *)a1 != *(_DWORD *)a2
    || *(_DWORD *)(a1 + 84) != *(_DWORD *)(a2 + 84)
    || *(_DWORD *)(a1 + 168) != *(_DWORD *)(a2 + 168)
    || *(_BYTE *)(a1 + 428) != *(_BYTE *)(a2 + 428) )
  {
    return 0;
  }
  v2 = *(_QWORD *)(a1 + 68) - *(_QWORD *)(a2 + 68);
  if ( !v2 )
  {
    v2 = *(_QWORD *)(a1 + 76) - *(_QWORD *)(a2 + 76);
  }
  if ( v2 )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 152) - *(_QWORD *)(a2 + 152);
  if ( !v3 )
  {
    v3 = *(_QWORD *)(a1 + 160) - *(_QWORD *)(a2 + 160);
  }
  if ( v3 )
  {
    return 0;
  }
  v4 = (unsigned __int16 *)(a1 + 4);
  do
  {
    v5 = *(unsigned __int16 *)((char *)v4 + a2 - a1);
    v6 = *v4 - v5;
    if ( v6 )
    {
      break;
    }
    ++v4;
  }
  while ( v5 );
  if ( v6 )
  {
    return 0;
  }
  v7 = (unsigned __int16 *)(a1 + 88);
  do
  {
    v8 = *(unsigned __int16 *)((char *)v7 + a2 - a1);
    v9 = *v7 - v8;
    if ( v9 )
    {
      break;
    }
    ++v7;
  }
  while ( v8 );
  if ( v9 )
  {
    return 0;
  }
  v10 = (unsigned __int16 *)(a1 + 172);
  v11 = a2 + 172 - (_QWORD)v10;
  do
  {
    v12 = *(unsigned __int16 *)((char *)v10 + v11);
    v13 = *v10 - v12;
    if ( v13 )
    {
      break;
    }
    ++v10;
  }
  while ( v12 );
  return v13 == 0;
}
