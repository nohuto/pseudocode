/*
 * XREFs of ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 * Callers:
 *     EngBitBlt
 *     EngEraseSurface
 *     EngTextOut
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_1831571771__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

void __fastcall vDIBSolidBlt(struct SURFACE *a1, struct _RECTL *a2, struct _CLIPOBJ *a3, int a4, int a5)
{
  int v8; // r15d
  int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned int v13; // edx
  void (__fastcall *v14)(struct _RECTL *, unsigned int, unsigned __int8 *, int, unsigned int, unsigned int); // rsi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  unsigned __int8 *v18; // r14
  int v19; // r11d
  unsigned int i; // edi
  struct _RECTL *v21; // rcx
  LONG left; // r9d
  LONG v23; // eax
  LONG right; // r10d
  LONG v25; // eax
  LONG top; // edx
  LONG v27; // eax
  LONG bottom; // eax
  LONG v29; // r8d
  unsigned int v30; // [rsp+40h] [rbp-1E8h]
  int v31; // [rsp+44h] [rbp-1E4h]
  unsigned int v34; // [rsp+90h] [rbp-198h] BYREF
  _OWORD v35[20]; // [rsp+94h] [rbp-194h] BYREF

  v8 = 0;
  v9 = 0;
  memset_0(&v34, 0, 0x144uLL);
  v12 = *((unsigned int *)a1 + 24);
  if ( (unsigned int)(v12 - 1) > 5 && (unsigned int)bUMPDSecurityGateEx(v11, v10) )
  {
    return;
  }
  Feature_1831571771__private_IsEnabledDeviceUsageNoInline();
  v13 = dword_140384C60[v12];
  v30 = v13;
  if ( a5 )
  {
    v14 = vSolidXorRect24;
    if ( (_DWORD)v12 != 5 )
    {
      v14 = vSolidXorRect1;
    }
  }
  else
  {
    v14 = vSolidFillRect1;
    if ( (_DWORD)v12 == 5 )
    {
      v14 = vSolidFillRect24;
    }
  }
  v15 = v12 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 != 1 )
        {
          goto LABEL_19;
        }
LABEL_16:
        a4 = (a4 << 16) ^ (unsigned __int16)a4;
        goto LABEL_19;
      }
    }
    else
    {
      LOBYTE(a4) = (16 * (a4 & 0xF)) | a4 & 0xF;
    }
    a4 = ((unsigned __int8)a4 << 8) | (unsigned __int8)a4;
    goto LABEL_16;
  }
  a4 &= 1u;
  if ( a4 )
  {
    a4 = -1;
  }
LABEL_19:
  if ( a3 )
  {
    if ( a3->iDComplexity == 1 )
    {
      v9 = 1;
      v34 = 1;
      v35[0] = a3->rclBounds;
    }
    else if ( a3->iDComplexity == 3 )
    {
      v9 = 1;
      v8 = 1;
      XCLIPOBJ::cEnumStart((XCLIPOBJ *)a3, 0, 0, 4u, 0x14u);
      v13 = v30;
    }
  }
  v18 = (unsigned __int8 *)*((_QWORD *)a1 + 10);
  v19 = *((_DWORD *)a1 + 22);
  v31 = v19;
  if ( *((_QWORD *)a1 + 79) )
  {
    v14 = vSolidFillRectWithCallback;
    v18 = (unsigned __int8 *)*((_QWORD *)a1 + 79);
  }
  if ( v9 )
  {
    if ( !v8 )
    {
      goto LABEL_30;
    }
    do
    {
      v8 = XCLIPOBJ::bEnum((XCLIPOBJ *)a3, 0x144u, (char *)&v34, 0LL);
      v19 = v31;
LABEL_30:
      for ( i = 0; i < v34; ++i )
      {
        v21 = (struct _RECTL *)&v35[i];
        left = v21->left;
        v23 = a2->left;
        if ( v21->left < a2->left )
        {
          v21->left = v23;
          left = v23;
        }
        right = v21->right;
        v25 = a2->right;
        if ( right > v25 )
        {
          v21->right = v25;
          right = v25;
        }
        top = v21->top;
        v27 = a2->top;
        if ( top < v27 )
        {
          v21->top = v27;
          top = v27;
        }
        bottom = v21->bottom;
        v29 = a2->bottom;
        if ( bottom > v29 )
        {
          v21->bottom = v29;
          bottom = v29;
        }
        if ( top < bottom && left < right )
        {
          v14(v21, 1u, v18, v19, a4, v30);
          v19 = v31;
        }
      }
    }
    while ( v8 );
  }
  else
  {
    v14(a2, 1u, v18, v19, a4, v13);
  }
}
