/*
 * XREFs of ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 * Callers:
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callees:
 *     ?LongLongToLong@@YAJ_JPEAJ@Z
 */

__int64 __fastcall BLTRECORD::bOrderStupid(BLTRECORD *this, struct ERECTL *a2)
{
  int v2; // r11d
  struct ERECTL *v3; // r9
  __int64 v4; // rax
  __int64 v5; // r11
  __int64 v6; // r10
  int v7; // r11d
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // r9
  __int64 v11; // r10
  int v13; // [rsp+38h] [rbp+18h] BYREF
  int v14; // [rsp+40h] [rbp+20h] BYREF

  v2 = *(_DWORD *)a2;
  v3 = a2;
  v4 = *((int *)a2 + 2);
  if ( *(_DWORD *)a2 > (int)v4 )
  {
    v13 = 0;
    v14 = 0;
    *(_DWORD *)a2 = v4;
    *((_DWORD *)a2 + 2) = v2;
    if ( (int)LongLongToLong(v4 + 1, &v13) < 0 || (int)LongLongToLong(v5 + 1, &v14) < 0 )
    {
      return 0LL;
    }
    *(_DWORD *)v3 = v13;
    *((_DWORD *)v3 + 2) = v14;
    *(_DWORD *)(v6 + 196) ^= 8u;
  }
  v7 = *((_DWORD *)v3 + 1);
  v8 = *((int *)v3 + 3);
  if ( v7 <= (int)v8 )
  {
    return 1LL;
  }
  v13 = 0;
  v14 = 0;
  *((_DWORD *)v3 + 1) = v8;
  *((_DWORD *)v3 + 3) = v7;
  if ( (int)LongLongToLong(v8 + 1, &v13) >= 0 && (int)LongLongToLong(v9 + 1, &v14) >= 0 )
  {
    *(_DWORD *)(v10 + 4) = v13;
    *(_DWORD *)(v10 + 12) = v14;
    *(_DWORD *)(v11 + 196) ^= 0x10u;
    return 1LL;
  }
  return 0LL;
}
