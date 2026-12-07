/*
 * XREFs of ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 * Callers:
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callees:
 *     ?LongLongToLong@@YAJ_JPEAJ@Z
 */

__int64 __fastcall BLTRECORD::bOrderAmnesia(BLTRECORD *this, struct ERECTL *a2)
{
  int v2; // r10d
  int v3; // r11d
  __int64 v4; // rax
  struct ERECTL *v5; // r9
  __int64 v6; // r10
  int v7; // r10d
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r9
  BLTRECORD *v12; // [rsp+30h] [rbp+10h] BYREF
  int v13; // [rsp+38h] [rbp+18h] BYREF

  v12 = this;
  v2 = *(_DWORD *)a2;
  v3 = 0;
  v4 = *((int *)a2 + 2);
  v5 = a2;
  if ( *(_DWORD *)a2 > (int)v4 )
  {
    *(_DWORD *)a2 = v4;
    *((_DWORD *)a2 + 2) = v2;
    LODWORD(v12) = 0;
    v13 = 0;
    if ( (int)LongLongToLong(v4 + 1, (int *)&v12) < 0 || (int)LongLongToLong(v6 + 1, &v13) < 0 )
    {
      return 0LL;
    }
    *(_DWORD *)v5 = (_DWORD)v12;
    *((_DWORD *)v5 + 2) = v13;
  }
  v7 = *((_DWORD *)v5 + 1);
  v8 = *((int *)v5 + 3);
  if ( v7 <= (int)v8 )
  {
    return 1LL;
  }
  *((_DWORD *)v5 + 1) = v8;
  *((_DWORD *)v5 + 3) = v7;
  LODWORD(v12) = v3;
  v13 = v3;
  if ( (int)LongLongToLong(v8 + 1, (int *)&v12) >= 0 && (int)LongLongToLong(v9 + 1, &v13) >= 0 )
  {
    *(_DWORD *)(v10 + 4) = (_DWORD)v12;
    *(_DWORD *)(v10 + 12) = v13;
    return 1LL;
  }
  return 0LL;
}
