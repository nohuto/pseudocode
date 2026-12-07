/*
 * XREFs of ?vDIBPatBlt@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 * Callers:
 *     EngBitBlt
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_1831571771__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

void __fastcall vDIBPatBlt(
        struct SURFACE *a1,
        struct _CLIPOBJ *a2,
        struct _RECTL *a3,
        struct _BRUSHOBJ *a4,
        struct _POINTL *a5,
        unsigned int a6)
{
  int v9; // esi
  int v10; // edi
  __int64 v11; // r13
  void (__fastcall *v12)(_QWORD); // r12
  _QWORD *pvRbrush; // rdx
  unsigned int i; // edi
  LONG *v15; // rdx
  LONG v16; // ecx
  LONG left; // eax
  LONG v18; // r9d
  LONG right; // eax
  LONG v20; // r8d
  LONG top; // eax
  LONG v22; // eax
  LONG bottom; // r10d
  _QWORD v25[2]; // [rsp+40h] [rbp-208h] BYREF
  int v26; // [rsp+50h] [rbp-1F8h]
  int v27; // [rsp+54h] [rbp-1F4h]
  struct _RECTL *v28; // [rsp+58h] [rbp-1F0h]
  int v29; // [rsp+60h] [rbp-1E8h]
  LONG y; // [rsp+64h] [rbp-1E4h]
  int v31; // [rsp+68h] [rbp-1E0h]
  int v32; // [rsp+6Ch] [rbp-1DCh]
  int v33; // [rsp+70h] [rbp-1D8h]
  int v34; // [rsp+74h] [rbp-1D4h]
  struct _BRUSHOBJ *v35; // [rsp+78h] [rbp-1D0h]
  struct _POINTL *v36; // [rsp+80h] [rbp-1C8h]
  void (__fastcall *v37)(_QWORD); // [rsp+88h] [rbp-1C0h]
  struct _CLIPOBJ *v38; // [rsp+90h] [rbp-1B8h]
  struct _RECTL *v39; // [rsp+98h] [rbp-1B0h] BYREF
  int v40; // [rsp+A0h] [rbp-1A8h]
  unsigned int v41; // [rsp+B0h] [rbp-198h] BYREF
  _OWORD v42[20]; // [rsp+B4h] [rbp-194h] BYREF

  v35 = a4;
  v38 = a2;
  v39 = a3;
  v36 = a5;
  v28 = 0LL;
  v34 = 0;
  memset_0(&v41, 0, 0x144uLL);
  v9 = 0;
  v10 = 0;
  v11 = *((unsigned int *)a1 + 24);
  if ( (unsigned int)Feature_1831571771__private_IsEnabledDeviceUsageNoInline() && (unsigned int)(v11 - 1) > 5 )
  {
    HIDWORD(v39) = 0;
LABEL_4:
    LODWORD(v39) = 62395515;
    v40 = 0;
    RtlLogUnexpectedCodepath((__int64)&v39);
    return;
  }
  v12 = (void (__fastcall *)(_QWORD))qword_14036EC90[3 * v11 + a6];
  v37 = v12;
  v33 = dword_140384C80[v11];
  if ( (unsigned int)Feature_1831571771__private_IsEnabledDeviceUsageNoInline() && !v12 )
  {
    HIDWORD(v39) = 1;
    goto LABEL_4;
  }
  if ( a2 )
  {
    if ( a2->iDComplexity == 1 )
    {
      v10 = 1;
      v41 = 1;
      v42[0] = a2->rclBounds;
    }
    else if ( a2->iDComplexity == 3 )
    {
      v10 = 1;
      v9 = 1;
      XCLIPOBJ::cEnumStart((XCLIPOBJ *)a2, 0, 0, 4u, 0x14u);
    }
  }
  v25[0] = *((_QWORD *)a1 + 10);
  v26 = *((_DWORD *)a1 + 22);
  pvRbrush = v35[1].pvRbrush;
  v25[1] = pvRbrush[4];
  v27 = *((_DWORD *)pvRbrush + 7);
  v31 = *((_DWORD *)pvRbrush + 5) * v33;
  v32 = *((_DWORD *)pvRbrush + 6);
  v29 = v36->x * v33;
  y = v36->y;
  if ( v10 )
  {
    if ( !v9 )
    {
      goto LABEL_17;
    }
    do
    {
      v9 = XCLIPOBJ::bEnum((XCLIPOBJ *)a2, 0x144u, (char *)&v41, 0LL);
LABEL_17:
      for ( i = 0; i < v41; ++i )
      {
        v15 = (LONG *)&v42[i];
        v16 = *v15;
        left = a3->left;
        if ( *v15 < a3->left )
        {
          *v15 = left;
          v16 = left;
        }
        v18 = v15[2];
        right = a3->right;
        if ( v18 > right )
        {
          v15[2] = right;
          v18 = right;
        }
        v20 = v15[1];
        top = a3->top;
        if ( v20 < top )
        {
          v15[1] = top;
          v20 = top;
        }
        v22 = v15[3];
        bottom = a3->bottom;
        if ( v22 > bottom )
        {
          v15[3] = bottom;
          v22 = bottom;
        }
        if ( v20 < v22 && v16 < v18 )
        {
          v28 = (struct _RECTL *)&v42[i];
          v12(v25);
        }
      }
    }
    while ( v9 );
  }
  else
  {
    v28 = a3;
    v12(v25);
  }
}
