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
  int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  RECTL rclBounds; // xmm0
  int v17; // ecx
  LONG right; // eax
  LONG bottom; // eax
  int v20; // r14d
  struct _PATHOBJ v21; // rcx
  int v22; // r12d
  int v23; // eax
  int v24; // esi
  char v25; // r8
  __int64 v26; // rdx
  struct _POINTFIX *v27; // r15
  struct _POINTFIX *v28; // rcx
  __int64 v29; // r12
  unsigned int v30; // [rsp+40h] [rbp-91h]
  int *v31; // [rsp+48h] [rbp-89h]
  __int128 v32; // [rsp+50h] [rbp-81h] BYREF
  int v33; // [rsp+60h] [rbp-71h]
  __int64 v34; // [rsp+68h] [rbp-69h]
  __int64 v35; // [rsp+70h] [rbp-61h]
  struct _POINTFIX v36; // [rsp+78h] [rbp-59h] BYREF
  struct _POINTFIX v37; // [rsp+80h] [rbp-51h] BYREF
  __int64 v38; // [rsp+88h] [rbp-49h] BYREF
  int v39; // [rsp+90h] [rbp-41h]
  RECTL v40; // [rsp+A0h] [rbp-31h] BYREF
  LONG top; // [rsp+B0h] [rbp-21h]
  LONG left; // [rsp+B4h] [rbp-1Dh]
  LONG v43; // [rsp+B8h] [rbp-19h]
  LONG v44; // [rsp+BCh] [rbp-15h]
  LONG v45; // [rsp+C0h] [rbp-11h]
  int v46; // [rsp+C4h] [rbp-Dh]
  LONG v47; // [rsp+C8h] [rbp-9h]
  int v48; // [rsp+CCh] [rbp-5h]
  int v49; // [rsp+D0h] [rbp-1h]
  LONG v50; // [rsp+D4h] [rbp+3h]
  int v51; // [rsp+D8h] [rbp+7h]
  LONG v52; // [rsp+DCh] [rbp+Bh]

  v5 = *((_DWORD *)a1 + 24);
  v6 = *((_QWORD *)a1 + 10);
  v7 = *((_QWORD *)a1 + 79);
  v9 = *((_DWORD *)a1 + 22);
  v38 = (__int64)a2;
  v37 = 0LL;
  v11 = a2;
  v36 = 0LL;
  v12 = 0LL;
  v31 = 0LL;
  v30 = v9;
  v35 = v6;
  v34 = v7;
  v32 = 0LL;
  switch ( v5 )
  {
    case 1:
      v13 = -(a5 != 0);
      goto LABEL_17;
    case 2:
      v15 = (16 * a5) | a5;
      goto LABEL_14;
    case 3:
      v15 = a5;
LABEL_14:
      v14 = (v15 << 8) | v15;
      goto LABEL_15;
    case 4:
      v14 = a5;
LABEL_15:
      v13 = (v14 << 16) | v14;
      goto LABEL_17;
  }
  if ( (unsigned int)(v5 - 5) >= 2 )
  {
    if ( (unsigned int)Feature_3739898168__private_IsEnabledDeviceUsageNoInline() )
    {
      v38 = 0x103C8F2ACLL;
      v39 = v5;
      RtlLogUnexpectedCodepath((__int64)&v38);
      return;
    }
    if ( (unsigned int)bUMPDSecurityGateEx() )
    {
      return;
    }
    v9 = v30;
    v12 = 0LL;
    v6 = v35;
    v7 = v34;
  }
  v13 = a5;
LABEL_17:
  if ( a4 && a4->iDComplexity == 1 )
  {
    v12 = (int *)&v40;
    rclBounds = a4->rclBounds;
    left = a4->rclBounds.left;
    v45 = left;
    v50 = left;
    v17 = 1 - a4->rclBounds.top;
    top = a4->rclBounds.top;
    right = a4->rclBounds.right;
    v48 = v17;
    v51 = v17;
    v44 = right;
    v47 = right;
    v52 = right;
    bottom = a4->rclBounds.bottom;
    v46 = 1 - bottom;
    v49 = 1 - bottom;
    v40 = rclBounds;
    v43 = bottom;
    v31 = (int *)&v40;
  }
  v20 = v5 - 1;
  if ( v11 )
  {
    v21 = v11[1];
    v11->fl &= ~8u;
    LODWORD(v32) = 0;
    *(_QWORD *)(*(_QWORD *)&v21 + 80LL) = *(_QWORD *)(*(_QWORD *)&v21 + 32LL);
    do
    {
      v22 = EPATHOBJ::bEnum((__int64)v11, (__int64)&v32);
      v33 = v22;
      v23 = DWORD1(v32);
      v24 = DWORD1(v32);
      if ( !DWORD1(v32) )
      {
        break;
      }
      v25 = v32;
      v26 = *((_QWORD *)&v32 + 1);
      if ( (v32 & 1) != 0 )
      {
        v27 = (struct _POINTFIX *)(*((_QWORD *)&v32 + 1) + 8LL);
        v37 = (struct _POINTFIX)**((_QWORD **)&v32 + 1);
        v24 = DWORD1(v32) - 1;
        v28 = (struct _POINTFIX *)*((_QWORD *)&v32 + 1);
      }
      else
      {
        v28 = &v36;
        v27 = (struct _POINTFIX *)*((_QWORD *)&v32 + 1);
      }
      if ( v24 )
      {
        v29 = v35;
        do
        {
          vDrawLine(v28, v27, v29, v30, v13, v31, v20, v34);
          v28 = v27++;
          --v24;
        }
        while ( v24 );
        v26 = *((_QWORD *)&v32 + 1);
        v23 = DWORD1(v32);
        v25 = v32;
        v11 = (struct _PATHOBJ *)v38;
        v22 = v33;
      }
      v36 = *(struct _POINTFIX *)(v26 + 8LL * (unsigned int)(v23 - 1));
      if ( (v25 & 8) != 0 )
      {
        vDrawLine(&v36, &v37, v35, v30, v13, v31, v20, v34);
      }
    }
    while ( v22 );
  }
  else
  {
    vDrawLine(a3, a3 + 1, v6, v9, v13, v12, v20, v7);
  }
}
