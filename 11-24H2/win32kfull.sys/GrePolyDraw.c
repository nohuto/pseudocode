/*
 * XREFs of ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 * Callers:
 *     NtGdiPolyDraw
 * Callees:
 *     ??$read@E@?$umptr_r@E@@QEBA_NPEAE_K_J@Z
 *     ??$read@U_POINTL@@@?$umptr_r@UtagPOINT@@@@QEBA_NPEAU_POINTL@@_K_J@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrePolyDraw(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  POINTL *v7; // rcx
  POINTL v8; // rdx
  int v9; // ebx
  int v10; // ebx
  bool v11; // zf
  unsigned int v12; // ebx
  __int64 v13; // r15
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // r14
  char v17; // al
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 *v29; // rax
  POINTL *v30; // r8
  __int64 v31; // rax
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  ULONG v35; // ecx
  char v36; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v37[7]; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C0h] BYREF
  bool v40; // [rsp+48h] [rbp-B8h]
  POINTL *v41[5]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v42[32]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v43[32]; // [rsp+98h] [rbp-68h] BYREF
  char v44; // [rsp+B8h] [rbp-48h]
  int *v45; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v46; // [rsp+C8h] [rbp-38h]
  _BYTE v47[64]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v48[560]; // [rsp+150h] [rbp+50h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v41, a1);
  v7 = v41[0];
  if ( !v41[0] || (v41[0][4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
LABEL_87:
    if ( v44 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v41);
    }
    v41[0] = 0LL;
    PopThreadGuardedObject((__int64)v43);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v41);
    PopThreadGuardedObject((__int64)v42);
    return 0LL;
  }
  v8 = v41[0][122];
  v9 = *(_DWORD *)(*(_QWORD *)&v8 + 152LL);
  if ( (v9 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v41[0], *(_QWORD *)(*(_QWORD *)&v8 + 160LL));
    v7 = v41[0];
  }
  if ( (v9 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v7, *(_QWORD *)(*(_QWORD *)&v7[122] + 168LL));
    v7 = v41[0];
  }
  if ( !a4 )
  {
    v12 = 1;
LABEL_93:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v41);
    return v12;
  }
  v10 = *(_DWORD *)(*(_QWORD *)&v7[122] + 208LL);
  DC::QuickInitXform((__int64)v7, (__int64)&v38, 516LL);
  v11 = v10 == 2;
  v39 = v38;
  v12 = 1;
  v40 = !v11;
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&v45, (struct XDCOBJ *)v41, 1);
  if ( !v46 )
  {
    v35 = 8;
LABEL_91:
    EngSetLastError(v35);
LABEL_92:
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)&v45);
    v12 = 0;
    goto LABEL_93;
  }
  while ( 1 )
  {
    v13 = *(_QWORD *)(a3 + 16);
    if ( *(_QWORD *)(a3 + 8) == v13 )
    {
      break;
    }
    v37[0] = 0;
    v36 = 0;
    if ( !umptr_r<unsigned char>::read<unsigned char>(a3, v37, 1uLL, 0LL) )
    {
      goto LABEL_92;
    }
    v14 = *(_QWORD *)(a3 + 16);
    if ( v14 <= 0x7FFFFFFFFFFFFFFFLL
      && (v15 = v14 + 1, v14 >> 63 == v14 + 1 > 0x7FFFFFFFFFFFFFFFLL)
      && v15 >= 0
      && (unsigned __int64)v15 <= *(_QWORD *)(a3 + 8) )
    {
      *(_QWORD *)(a3 + 16) = v15;
    }
    else
    {
      *(_BYTE *)(a3 + 24) = 1;
    }
    switch ( v37[0] )
    {
      case 2:
        while ( *(_QWORD *)(a3 + 8) != *(_QWORD *)(a3 + 16)
             && umptr_r<unsigned char>::read<unsigned char>(a3, &v36, 1uLL, 0LL)
             && v36 == 2 )
        {
          v23 = *(_QWORD *)(a3 + 16);
          if ( v23 <= 0x7FFFFFFFFFFFFFFFLL
            && (v24 = v23 + 1, v23 >> 63 == v23 + 1 > 0x7FFFFFFFFFFFFFFFLL)
            && v24 >= 0
            && (unsigned __int64)v24 <= *(_QWORD *)(a3 + 8) )
          {
            *(_QWORD *)(a3 + 16) = v24;
          }
          else
          {
            *(_BYTE *)(a3 + 24) = 1;
          }
        }
        if ( *(_QWORD *)(a3 + 8) != *(_QWORD *)(a3 + 16)
          && umptr_r<unsigned char>::read<unsigned char>(a3, &v36, 1uLL, 0LL)
          && (v36 & 0xFE) == 2 )
        {
          v33 = *(_QWORD *)(a3 + 16);
          if ( v33 <= 0x7FFFFFFFFFFFFFFFLL
            && (v34 = v33 + 1, v33 >> 63 == v33 + 1 > 0x7FFFFFFFFFFFFFFFLL)
            && v34 >= 0
            && (unsigned __int64)v34 <= *(_QWORD *)(a3 + 8) )
          {
            *(_QWORD *)(a3 + 16) = v34;
          }
          else
          {
            *(_BYTE *)(a3 + 24) = 1;
          }
        }
        if ( *(_BYTE *)(a3 + 25) || *(_BYTE *)(a3 + 24) )
        {
          goto LABEL_92;
        }
LABEL_41:
        v16 = *(_QWORD *)(a3 + 16) - v13;
        v17 = EPATHOBJ::bPolyLineTo((__int64)&v45, (__int64)&v39, a2, (unsigned int)v16);
        goto LABEL_42;
      case 3:
        goto LABEL_41;
      case 4:
        while ( *(_QWORD *)(a3 + 8) != *(_QWORD *)(a3 + 16)
             && umptr_r<unsigned char>::read<unsigned char>(a3, &v36, 1uLL, 0LL)
             && v36 == 4 )
        {
          v18 = *(_QWORD *)(a3 + 16);
          if ( v18 <= 0x7FFFFFFFFFFFFFFFLL
            && (v19 = v18 + 1, v18 >> 63 == v18 + 1 > 0x7FFFFFFFFFFFFFFFLL)
            && v19 >= 0
            && (unsigned __int64)v19 <= *(_QWORD *)(a3 + 8) )
          {
            *(_QWORD *)(a3 + 16) = v19;
          }
          else
          {
            *(_BYTE *)(a3 + 24) = 1;
          }
        }
        if ( *(_QWORD *)(a3 + 8) != *(_QWORD *)(a3 + 16)
          && umptr_r<unsigned char>::read<unsigned char>(a3, &v36, 1uLL, 0LL)
          && (v36 & 0xFE) == 4 )
        {
          v27 = *(_QWORD *)(a3 + 16);
          if ( v27 <= 0x7FFFFFFFFFFFFFFFLL
            && (v28 = v27 + 1, v27 >> 63 == v27 + 1 > 0x7FFFFFFFFFFFFFFFLL)
            && v28 >= 0
            && (unsigned __int64)v28 <= *(_QWORD *)(a3 + 8) )
          {
            *(_QWORD *)(a3 + 16) = v28;
          }
          else
          {
            *(_BYTE *)(a3 + 24) = 1;
          }
        }
        if ( *(_BYTE *)(a3 + 25) || *(_BYTE *)(a3 + 24) )
        {
          goto LABEL_92;
        }
        v16 = *(_QWORD *)(a3 + 16) - v13;
        if ( v16 != 3 * (v16 / 3) )
        {
LABEL_101:
          v35 = 87;
          goto LABEL_91;
        }
        v17 = EPATHOBJ::bPolyBezierTo((__int64)&v45, (__int64)&v39, a2, (unsigned int)v16);
LABEL_42:
        if ( !v17 )
        {
          goto LABEL_92;
        }
        if ( (v20 = *(_QWORD *)(a2 + 16), v20 > 0x7FFFFFFFFFFFFFFFLL)
          || (v21 = v20 + v16, v22 = v20 >> 63, (_DWORD)v22 == v16 >> 63)
          && (_DWORD)v22 != (unsigned __int64)v21 > 0x7FFFFFFFFFFFFFFFLL
          || v21 < 0
          || (unsigned __int64)v21 > *(_QWORD *)(a2 + 8) )
        {
          *(_BYTE *)(a2 + 24) = 1;
        }
        else
        {
          *(_QWORD *)(a2 + 16) = v21;
        }
        if ( !umptr_r<unsigned char>::read<unsigned char>(a3, &v36, 1uLL, 0xFFFFFFFFFFFFFFFFuLL) )
        {
          goto LABEL_92;
        }
        if ( (v36 & 1) != 0 )
        {
          EPATHOBJ::bCloseFigure((__int64)&v45);
        }
        break;
      case 6:
        if ( !(unsigned __int8)EPATHOBJ::bMoveTo((__int64)&v45, (__int64)&v39, a2) )
        {
          goto LABEL_92;
        }
        v25 = *(_QWORD *)(a2 + 16);
        if ( v25 <= 0x7FFFFFFFFFFFFFFFLL
          && (v26 = v25 + 1, v25 >> 63 == v25 + 1 > 0x7FFFFFFFFFFFFFFFLL)
          && v26 >= 0
          && (unsigned __int64)v26 <= *(_QWORD *)(a2 + 8) )
        {
          *(_QWORD *)(a2 + 16) = v26;
        }
        else
        {
          *(_BYTE *)(a2 + 24) = 1;
        }
        break;
      default:
        goto LABEL_101;
    }
  }
  v38 = 0LL;
  if ( !umptr_r<tagPOINT>::read<_POINTL>(a2, &v38) )
  {
    EPATHOBJ::vUnlock((__int64)&v45);
    PATH_CORE::~PATH_CORE((__int64)v48);
    CAutoTGO::vUnguard((CAutoTGO *)v47);
    goto LABEL_87;
  }
  if ( (*(_DWORD *)(v46 + 72) & 1) != 0 )
  {
    v29 = (__int64 *)(v46 + 64);
  }
  else
  {
    v29 = (__int64 *)(*(_QWORD *)(v46 + 40) + 8 * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(v46 + 40) + 20LL) - 1) + 3LL));
  }
  v30 = v41[0];
  v31 = *v29;
  *(_DWORD *)(*(_QWORD *)&v41[0][122] + 152LL) &= 0xFFFFFCFF;
  *(_QWORD *)(*(_QWORD *)&v30[122] + 216LL) = v38;
  *(_QWORD *)(*(_QWORD *)&v30[122] + 8LL) = v31;
  if ( (v41[0][31].x & 1) == 0
    && !(unsigned int)EPATHOBJ_bStrokeAndOrFill(&v45, v41, (LINEATTRS *)&v41[0][26], (XFORMOBJ *)&v39, 1u) )
  {
    v12 = 0;
  }
  EPATHOBJ::vUnlock((__int64)&v45);
  PATH_CORE::~PATH_CORE((__int64)v48);
  CAutoTGO::vUnguard((CAutoTGO *)v47);
  if ( v44 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v41);
  }
  v41[0] = 0LL;
  PopThreadGuardedObject((__int64)v43);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v41);
  PopThreadGuardedObject((__int64)v42);
  return v12;
}
