/*
 * XREFs of ?bPolygonizePen@WIDEPENOBJ@pathwide@@QEAAHAEBVEXFORMOBJ@@J@Z
 * Callers:
 *     ??0WIDENER@pathwide@@QEAA@AEAVEPATHOBJ@@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 * Callees:
 *     ?bHobbyize@WIDEPENOBJ@pathwide@@AEAAHQEAVEVECTORFX@@@Z
 *     ?bPenFlatten@WIDEPENOBJ@pathwide@@AEAAHPEAU_POINTFIX@@@Z
 *     ?bThicken@WIDEPENOBJ@pathwide@@AEAAHPEAU_POINTFIX@@@Z
 *     ?bTurnLeftRandom@pathwide@@YAHPEAVEVECTORFX@@0@Z
 *     ?bValid@WIDEPATHOBJ@pathwide@@QEBAHXZ
 *     ?vHalve@pathwide@@YAXAEAVEVECTORFX@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall pathwide::WIDEPENOBJ::bPolygonizePen(struct _POINTFIX **this, const struct EXFORMOBJ *a2, int a3)
{
  int v4; // ecx
  int v5; // edx
  int v6; // eax
  int v7; // r8d
  struct EVECTORFX *v9; // r8
  struct EVECTORFX *v10; // rdx
  struct EVECTORFX *v11; // rdx
  int v12; // ebx
  int v13; // r11d
  int v14; // r10d
  int v15; // r9d
  __int64 v16; // [rsp+20h] [rbp-60h]
  __int128 v17; // [rsp+30h] [rbp-50h] BYREF
  struct _POINTFIX v18; // [rsp+40h] [rbp-40h] BYREF
  int v19; // [rsp+48h] [rbp-38h]
  int v20; // [rsp+4Ch] [rbp-34h]
  int v21; // [rsp+50h] [rbp-30h]
  int v22; // [rsp+54h] [rbp-2Ch]
  __int64 v23; // [rsp+58h] [rbp-28h]
  int v24; // [rsp+60h] [rbp-20h]
  int v25; // [rsp+64h] [rbp-1Ch]
  int v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+6Ch] [rbp-14h]
  int v28; // [rsp+70h] [rbp-10h]
  int v29; // [rsp+74h] [rbp-Ch]

  LODWORD(v17) = a3;
  *(_QWORD *)((char *)&v17 + 4) = 0LL;
  HIDWORD(v17) = -a3;
  LOBYTE(v16) = 0;
  EXFORMOBJ::bXform((__int64)a2, (__int64)&v17, (__int64)&v17, 2LL, v16);
  v4 = v17;
  v5 = DWORD1(v17);
  if ( (_QWORD)v17 == __PAIR64__(-DWORD2(v17), HIDWORD(v17)) || (_QWORD)v17 == __PAIR64__(DWORD2(v17), -HIDWORD(v17)) )
  {
    v6 = v17;
    if ( (int)v17 < 0 )
    {
      v6 = -(int)v17;
    }
    v7 = DWORD1(v17);
    if ( SDWORD1(v17) < 0 )
    {
      v7 = -DWORD1(v17);
    }
    if ( v6 <= v7 )
    {
      if ( SDWORD1(v17) < 0 )
      {
        v5 = -DWORD1(v17);
      }
      v4 = v5;
    }
    else if ( (int)v17 < 0 )
    {
      v4 = -(int)v17;
    }
    if ( v4 < 104 )
    {
      if ( (unsigned int)pathwide::WIDEPENOBJ::bHobbyize(this, (struct EVECTORFX *const)&v17) )
      {
        return 1LL;
      }
      if ( !(unsigned int)pathwide::WIDEPATHOBJ::bValid((pathwide::WIDEPATHOBJ *)this) )
      {
        return 0LL;
      }
    }
  }
  if ( (unsigned int)pathwide::WIDEPENOBJ::bThicken((pathwide::WIDEPENOBJ *)this, (struct _POINTFIX *)&v17) )
  {
    return 1LL;
  }
  if ( !(unsigned int)pathwide::WIDEPATHOBJ::bValid((pathwide::WIDEPATHOBJ *)this) )
  {
    return 0LL;
  }
  if ( !pathwide::bTurnLeftRandom((pathwide *)&v17, (struct EVECTORFX *)((char *)&v17 + 8), v9) )
  {
    DWORD2(v17) = -DWORD2(v17);
    HIDWORD(v17) = -HIDWORD(v17);
  }
  pathwide::vHalve((pathwide *)&v17, v10);
  pathwide::vHalve((pathwide *)((char *)&v17 + 8), v11);
  v12 = v17 - ((unsigned __int64)(1922922357LL * (int)v17) >> 32);
  v13 = DWORD1(v17) - ((unsigned __int64)(1922922357LL * SDWORD1(v17)) >> 32);
  v29 = -DWORD1(v17);
  v25 = HIDWORD(v17) - v13;
  v22 = v13 + HIDWORD(v17);
  v23 = *((_QWORD *)&v17 + 1);
  v14 = DWORD2(v17) - ((unsigned __int64)(1922922357LL * SDWORD2(v17)) >> 32);
  v18 = (struct _POINTFIX)v17;
  v15 = HIDWORD(v17) - ((unsigned __int64)(1922922357LL * SHIDWORD(v17)) >> 32);
  v20 = v15 + DWORD1(v17);
  v28 = -(int)v17;
  v27 = v15 - DWORD1(v17);
  v26 = v14 - v17;
  v24 = DWORD2(v17) - v12;
  v21 = v12 + DWORD2(v17);
  v19 = v14 + v17;
  return pathwide::WIDEPENOBJ::bPenFlatten(this, &v18);
}
