/*
 * XREFs of ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 * Callers:
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     GreExtCreateRegion
 * Callees:
 *     ?bCloseFigure@EPATHOBJ@@QEAA_NXZ
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 */

__int64 __fastcall RGNOBJ::bOutline(RGNOBJ *this, struct EPATHOBJ *a2, const struct EXFORMOBJR *a3)
{
  const struct EXFORMOBJR *v4; // rsi
  struct EPATHOBJ *v5; // rdi
  struct SCAN *pScan; // r13
  int v7; // ecx
  int v8; // eax
  int v9; // r14d
  int v10; // eax
  __int64 v11; // r12
  struct SCAN *v12; // rdi
  struct SCAN *v13; // rsi
  int v14; // r15d
  int v15; // r8d
  int v16; // edx
  int v17; // eax
  int v18; // ebx
  int v19; // r9d
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  signed int v30; // r14d
  int v31; // eax
  int v32; // eax
  struct SCAN *v33; // rsi
  int v34; // r15d
  int v35; // r8d
  int v36; // edx
  int v37; // r9d
  signed int v38; // ebx
  int v39; // eax
  int v40; // eax
  __int64 v41; // rcx
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  int v45; // ecx
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  int v49; // ecx
  int v50; // eax
  int v52; // eax
  int v53; // eax
  int v54; // [rsp+20h] [rbp-48h]
  int v55; // [rsp+28h] [rbp-40h] BYREF
  int v56; // [rsp+2Ch] [rbp-3Ch]
  int v57; // [rsp+30h] [rbp-38h]
  int v58; // [rsp+34h] [rbp-34h]
  int *v59; // [rsp+38h] [rbp-30h] BYREF
  __int64 v60; // [rsp+40h] [rbp-28h]
  __int64 v61; // [rsp+48h] [rbp-20h]
  __int16 v62; // [rsp+50h] [rbp-18h]
  int v63; // [rsp+B0h] [rbp+48h]
  int v66; // [rsp+C8h] [rbp+60h]

  v4 = a3;
  v5 = a2;
  pScan = REGION_CORE::get_pScan((REGION_CORE *)(*(_QWORD *)this + 24LL), a2);
  v7 = *(_DWORD *)(*(_QWORD *)this + 48LL);
LABEL_2:
  v54 = v7 - 1;
  if ( !v7 )
  {
    return 1LL;
  }
  v8 = *(_DWORD *)pScan;
  v9 = 0;
  v66 = *(_DWORD *)pScan;
  while ( 1 )
  {
    v63 = v9;
    if ( v9 == v8 )
    {
      pScan = (struct SCAN *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
      v7 = v54;
      goto LABEL_2;
    }
    if ( *((int *)pScan + v9 + 3) <= 0x7FFFFFF )
    {
      break;
    }
LABEL_43:
    v8 = v66;
    ++v9;
  }
  v55 = *((_DWORD *)pScan + v9 + 3);
  v10 = *((_DWORD *)pScan + 1);
  v61 = 0LL;
  v56 = v10;
  v62 = 0;
  v59 = &v55;
  v60 = 1LL;
  if ( EPATHOBJ::bMoveTo((__int64)v5, (__int64)v4, (__int64)&v59) )
  {
    v11 = v9 & 1;
    v12 = pScan;
    v13 = (struct SCAN *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
    *((_DWORD *)pScan + v9 + 3) += 0x10000000;
    while ( 1 )
    {
      v14 = 1;
      while ( *(_DWORD *)v13 )
      {
        v15 = *((_DWORD *)v12 + v9 + 3);
        v16 = v15;
        if ( v15 > 0x7FFFFFF )
        {
          v16 = v15 - 0x10000000;
        }
        v17 = *((_DWORD *)v13 + v11 + 3);
        v18 = *(_DWORD *)v13 - v11 - 1;
        v19 = v11;
        if ( v17 > 0x7FFFFFF )
        {
          v17 -= 0x10000000;
        }
        if ( v17 > v16 )
        {
          v18 = v11;
        }
        else
        {
          v20 = *((_DWORD *)v13 + v18 + 3);
          if ( v20 > 0x7FFFFFF )
          {
            v20 -= 0x10000000;
          }
          if ( v20 <= v16 )
          {
            break;
          }
          v21 = (unsigned int)(*(_DWORD *)v13 - 1) >> 1;
          if ( (_DWORD)v21 != (_DWORD)v11 )
          {
            do
            {
              v22 = *((_DWORD *)v13 + v21 + 3);
              if ( v22 > 0x7FFFFFF )
              {
                v22 -= 0x10000000;
              }
              if ( v22 > v16 )
              {
                v18 = v21;
              }
              else
              {
                v19 = v21;
              }
              v21 = (unsigned int)(v18 + v19) >> 1;
            }
            while ( (_DWORD)v21 != v19 );
          }
        }
        if ( (v18 & 1) == (_DWORD)v11 )
        {
          v23 = *((_DWORD *)v13 + v18 + 3);
          if ( v23 > 0x7FFFFFF )
          {
            v23 -= 0x10000000;
          }
          v24 = *((_DWORD *)v12 + v9 + 4);
          if ( v24 > 0x7FFFFFF )
          {
            v24 -= 0x10000000;
          }
          if ( v23 >= v24 )
          {
            break;
          }
        }
        else
        {
          --v18;
          if ( v9 )
          {
            v49 = *((_DWORD *)v13 + v18 + 3);
            if ( v49 > 0x7FFFFFF )
            {
              v49 -= 0x10000000;
            }
            v50 = *((_DWORD *)v12 + v9 + 2);
            if ( v50 > 0x7FFFFFF )
            {
              v50 -= 0x10000000;
            }
            if ( v49 < v50 )
            {
              v14 = -1;
              break;
            }
          }
        }
        v25 = *((_DWORD *)v13 + v18 + 3);
        v26 = v25;
        if ( v25 > 0x7FFFFFF )
        {
          v26 = v25 - 0x10000000;
        }
        if ( v16 != v26 )
        {
          goto LABEL_118;
        }
        if ( v15 > 0x7FFFFFF )
        {
          v15 -= 0x10000000;
        }
        if ( v15 != v26 )
        {
          goto LABEL_118;
        }
        if ( v25 > 0x7FFFFFF )
        {
          v25 -= 0x10000000;
        }
        if ( v25 != v26 )
        {
LABEL_118:
          v55 = v16;
          v56 = *((_DWORD *)v12 + 2);
          v58 = *((_DWORD *)v12 + 2);
          v61 = 0LL;
          v57 = v26;
          v59 = &v55;
          v62 = 0;
          v60 = 2LL;
          if ( !EPATHOBJ::bPolyLineTo((__int64)a2, a3, (__int64)&v59, 2) )
          {
            return 0LL;
          }
        }
        v12 = v13;
        v9 = v18;
        v13 = (struct SCAN *)((char *)v13 + (unsigned int)(4 * *(_DWORD *)v13 + 16));
        *((_DWORD *)v12 + v18 + 3) += 0x10000000;
      }
      v29 = *((_DWORD *)v12 + v9 + 3);
      if ( v29 > 0x7FFFFFF )
      {
        v29 -= 0x10000000;
      }
      v55 = v29;
      v30 = v14 + v9;
      v56 = *((_DWORD *)v12 + 2);
      v58 = *((_DWORD *)v12 + 2);
      v31 = *((_DWORD *)v12 + v30 + 3);
      if ( v31 > 0x7FFFFFF )
      {
        v31 -= 0x10000000;
      }
      v57 = v31;
      v61 = 0LL;
      v59 = &v55;
      v62 = 0;
      v60 = 2LL;
      if ( !EPATHOBJ::bPolyLineTo((__int64)a2, a3, (__int64)&v59, 2) )
      {
        break;
      }
      v32 = *((_DWORD *)v12 - 1);
      *((_DWORD *)v12 + v30 + 3) += 0x10000000;
      v33 = (struct SCAN *)((char *)v12 - (unsigned int)(4 * v32 + 16));
      v34 = -1;
      while ( *(_DWORD *)v33 )
      {
        v35 = *((_DWORD *)v12 + v30 + 3);
        v36 = v35;
        if ( v35 > 0x7FFFFFF )
        {
          v36 = v35 - 0x10000000;
        }
        v37 = v11;
        v38 = *(_DWORD *)v33 - v11 - 1;
        v39 = *((_DWORD *)v33 + v38 + 3);
        if ( v39 > 0x7FFFFFF )
        {
          v39 -= 0x10000000;
        }
        if ( v39 >= v36 )
        {
          v40 = *((_DWORD *)v33 + v11 + 3);
          if ( v40 > 0x7FFFFFF )
          {
            v40 -= 0x10000000;
          }
          if ( v40 >= v36 )
          {
            break;
          }
          v41 = (unsigned int)(*(_DWORD *)v33 - 1) >> 1;
          if ( (_DWORD)v41 != (_DWORD)v11 )
          {
            do
            {
              v42 = *((_DWORD *)v33 + v41 + 3);
              if ( v42 > 0x7FFFFFF )
              {
                v42 -= 0x10000000;
              }
              if ( v42 >= v36 )
              {
                v38 = v41;
              }
              else
              {
                v37 = v41;
              }
              v41 = (unsigned int)(v38 + v37) >> 1;
            }
            while ( (_DWORD)v41 != v37 );
          }
          v38 = v37;
        }
        if ( (v38 & 1) == (_DWORD)v11 )
        {
          ++v38;
          if ( v30 < (unsigned int)(*(_DWORD *)v12 - 1) )
          {
            v43 = *((_DWORD *)v33 + v38 + 3);
            if ( v43 > 0x7FFFFFF )
            {
              v43 -= 0x10000000;
            }
            v44 = *((_DWORD *)v12 + v30 + 4);
            if ( v44 > 0x7FFFFFF )
            {
              v44 -= 0x10000000;
            }
            if ( v43 > v44 )
            {
              v34 = 1;
              break;
            }
          }
        }
        else
        {
          v45 = *((_DWORD *)v33 + v38 + 3);
          if ( v45 > 0x7FFFFFF )
          {
            v45 -= 0x10000000;
          }
          v46 = *((_DWORD *)v12 + v30 + 2);
          if ( v46 > 0x7FFFFFF )
          {
            v46 -= 0x10000000;
          }
          if ( v45 <= v46 )
          {
            break;
          }
        }
        v47 = *((_DWORD *)v33 + v38 + 3);
        v48 = v47;
        if ( v47 > 0x7FFFFFF )
        {
          v48 = v47 - 0x10000000;
        }
        if ( v36 != v48 )
        {
          goto LABEL_119;
        }
        if ( v35 > 0x7FFFFFF )
        {
          v35 -= 0x10000000;
        }
        if ( v35 != v48 )
        {
          goto LABEL_119;
        }
        if ( v47 > 0x7FFFFFF )
        {
          v47 -= 0x10000000;
        }
        if ( v47 != v48 )
        {
LABEL_119:
          v55 = v36;
          v56 = *((_DWORD *)v12 + 1);
          v58 = *((_DWORD *)v12 + 1);
          v61 = 0LL;
          v57 = v48;
          v59 = &v55;
          v62 = 0;
          v60 = 2LL;
          if ( !EPATHOBJ::bPolyLineTo((__int64)a2, a3, (__int64)&v59, 2) )
          {
            return 0LL;
          }
        }
        v12 = v33;
        v30 = v38;
        v33 = (struct SCAN *)((char *)v33 - (unsigned int)(4 * *((_DWORD *)v33 - 1) + 16));
        *((_DWORD *)v12 + v38 + 3) += 0x10000000;
      }
      if ( pScan == v12 && v63 == v30 - 1 )
      {
        v27 = *((_DWORD *)v12 + v30 + 3);
        if ( v27 > 0x7FFFFFF )
        {
          v27 -= 0x10000000;
        }
        v4 = a3;
        v55 = v27;
        v28 = *((_DWORD *)v12 + 1);
        v61 = 0LL;
        v5 = a2;
        v56 = v28;
        v62 = 0;
        v59 = &v55;
        v60 = 1LL;
        if ( EPATHOBJ::bPolyLineTo((__int64)a2, a3, (__int64)&v59, 1) && EPATHOBJ::bCloseFigure(a2) )
        {
          v9 = v63;
          goto LABEL_43;
        }
        return 0LL;
      }
      v52 = *((_DWORD *)v12 + v30 + 3);
      if ( v52 > 0x7FFFFFF )
      {
        v52 -= 0x10000000;
      }
      v55 = v52;
      v9 = v34 + v30;
      v56 = *((_DWORD *)v12 + 1);
      v58 = *((_DWORD *)v12 + 1);
      v53 = *((_DWORD *)v12 + v9 + 3);
      if ( v53 > 0x7FFFFFF )
      {
        v53 -= 0x10000000;
      }
      v57 = v53;
      v61 = 0LL;
      v59 = &v55;
      v62 = 0;
      v60 = 2LL;
      if ( !EPATHOBJ::bPolyLineTo((__int64)a2, a3, (__int64)&v59, 2) )
      {
        return 0LL;
      }
      v13 = (struct SCAN *)((char *)v12 + (unsigned int)(4 * *(_DWORD *)v12 + 16));
      *((_DWORD *)v12 + v9 + 3) += 0x10000000;
    }
  }
  return 0LL;
}
