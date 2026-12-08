/*
 * XREFs of ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 * Callers:
 *     EngLineTo
 *     EngStrokePath
 * Callees:
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     __security_check_cookie
 *     Feature_3739898168__private_IsEnabledDeviceUsageNoInline
 *     vDrawLine
 */

void __fastcall vSolidLine(
        struct SURFACE *a1,
        struct _PATHOBJ *a2,
        struct _POINTFIX *a3,
        struct _CLIPOBJ *a4,
        unsigned int a5)
{
  int v5; // r14d
  __int64 v6; // r10
  __int64 v7; // r11
  unsigned int v9; // r9d
  struct _PATHOBJ *v11; // r13
  int *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  RECTL rclBounds; // xmm0
  int v19; // ecx
  LONG right; // eax
  LONG bottom; // eax
  int v22; // r14d
  struct _PATHOBJ v23; // rcx
  int v24; // r12d
  int v25; // eax
  int v26; // esi
  char v27; // r8
  __int64 v28; // rdx
  struct _POINTFIX *v29; // r15
  struct _POINTFIX *v30; // rcx
  __int64 v31; // r12
  unsigned int v32; // [rsp+40h] [rbp-91h]
  int *v33; // [rsp+48h] [rbp-89h]
  __int128 v34; // [rsp+50h] [rbp-81h] BYREF
  int v35; // [rsp+60h] [rbp-71h]
  __int64 v36; // [rsp+68h] [rbp-69h]
  __int64 v37; // [rsp+70h] [rbp-61h]
  struct _POINTFIX v38; // [rsp+78h] [rbp-59h] BYREF
  struct _POINTFIX v39; // [rsp+80h] [rbp-51h] BYREF
  __int64 v40; // [rsp+88h] [rbp-49h] BYREF
  int v41; // [rsp+90h] [rbp-41h]
  RECTL v42; // [rsp+A0h] [rbp-31h] BYREF
  LONG top; // [rsp+B0h] [rbp-21h]
  LONG left; // [rsp+B4h] [rbp-1Dh]
  LONG v45; // [rsp+B8h] [rbp-19h]
  LONG v46; // [rsp+BCh] [rbp-15h]
  LONG v47; // [rsp+C0h] [rbp-11h]
  int v48; // [rsp+C4h] [rbp-Dh]
  LONG v49; // [rsp+C8h] [rbp-9h]
  int v50; // [rsp+CCh] [rbp-5h]
  int v51; // [rsp+D0h] [rbp-1h]
  LONG v52; // [rsp+D4h] [rbp+3h]
  int v53; // [rsp+D8h] [rbp+7h]
  LONG v54; // [rsp+DCh] [rbp+Bh]

  v5 = *((_DWORD *)a1 + 24);
  v6 = *((_QWORD *)a1 + 10);
  v7 = *((_QWORD *)a1 + 79);
  v9 = *((_DWORD *)a1 + 22);
  v40 = (__int64)a2;
  v39 = 0LL;
  v11 = a2;
  v38 = 0LL;
  v12 = 0LL;
  v33 = 0LL;
  v32 = v9;
  v37 = v6;
  v36 = v7;
  v34 = 0LL;
  switch ( v5 )
  {
    case 1:
      v15 = -(a5 != 0);
      goto LABEL_17;
    case 2:
      v17 = (16 * a5) | a5;
      goto LABEL_14;
    case 3:
      v17 = a5;
LABEL_14:
      v16 = (v17 << 8) | v17;
      goto LABEL_15;
    case 4:
      v16 = a5;
LABEL_15:
      v15 = (v16 << 16) | v16;
      goto LABEL_17;
  }
  if ( (unsigned int)(v5 - 5) >= 2 )
  {
    if ( (unsigned int)Feature_3739898168__private_IsEnabledDeviceUsageNoInline() )
    {
      v40 = 0x103C8F2ACLL;
      v41 = v5;
      RtlLogUnexpectedCodepath((__int64)&v40);
      return;
    }
    if ( (unsigned int)bUMPDSecurityGateEx(v14, v13) )
    {
      return;
    }
    v9 = v32;
    v12 = 0LL;
    v6 = v37;
    v7 = v36;
  }
  v15 = a5;
LABEL_17:
  if ( a4 && a4->iDComplexity == 1 )
  {
    v12 = (int *)&v42;
    rclBounds = a4->rclBounds;
    left = a4->rclBounds.left;
    v47 = left;
    v52 = left;
    v19 = 1 - a4->rclBounds.top;
    top = a4->rclBounds.top;
    right = a4->rclBounds.right;
    v50 = v19;
    v53 = v19;
    v46 = right;
    v49 = right;
    v54 = right;
    bottom = a4->rclBounds.bottom;
    v48 = 1 - bottom;
    v51 = 1 - bottom;
    v42 = rclBounds;
    v45 = bottom;
    v33 = (int *)&v42;
  }
  v22 = v5 - 1;
  if ( v11 )
  {
    v23 = v11[1];
    v11->fl &= ~8u;
    LODWORD(v34) = 0;
    *(_QWORD *)(*(_QWORD *)&v23 + 80LL) = *(_QWORD *)(*(_QWORD *)&v23 + 32LL);
    do
    {
      v24 = EPATHOBJ::bEnum((__int64)v11, (__int64)&v34);
      v35 = v24;
      v25 = DWORD1(v34);
      v26 = DWORD1(v34);
      if ( !DWORD1(v34) )
      {
        break;
      }
      v27 = v34;
      v28 = *((_QWORD *)&v34 + 1);
      if ( (v34 & 1) != 0 )
      {
        v29 = (struct _POINTFIX *)(*((_QWORD *)&v34 + 1) + 8LL);
        v39 = (struct _POINTFIX)**((_QWORD **)&v34 + 1);
        v26 = DWORD1(v34) - 1;
        v30 = (struct _POINTFIX *)*((_QWORD *)&v34 + 1);
      }
      else
      {
        v30 = &v38;
        v29 = (struct _POINTFIX *)*((_QWORD *)&v34 + 1);
      }
      if ( v26 )
      {
        v31 = v37;
        do
        {
          vDrawLine(v30, v29, v31, v32, v15, v33, v22, v36);
          v30 = v29++;
          --v26;
        }
        while ( v26 );
        v28 = *((_QWORD *)&v34 + 1);
        v25 = DWORD1(v34);
        v27 = v34;
        v11 = (struct _PATHOBJ *)v40;
        v24 = v35;
      }
      v38 = *(struct _POINTFIX *)(v28 + 8LL * (unsigned int)(v25 - 1));
      if ( (v27 & 8) != 0 )
      {
        vDrawLine(&v38, &v39, v37, v32, v15, v33, v22, v36);
      }
    }
    while ( v24 );
  }
  else
  {
    vDrawLine(a3, a3 + 1, v6, v9, v15, v12, v22, v7);
  }
}
