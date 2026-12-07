/*
 * XREFs of ?pstro@UMPDOBJ@@QEAAHPEAPEAU_STROBJ@@@Z
 * Callers:
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callees:
 *     ?AllocSanitizedGlyphPos@UMPDOBJ@@QEAAPEAU_GLYPHPOS@@PEBU2@K@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     Feature_4158285112__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UMPDOBJ::pstro(UMPDOBJ *this, struct _STROBJ **a2)
{
  struct _STROBJ *v2; // rsi
  unsigned int v3; // edi
  const void **v4; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  UMPDOBJ *v7; // rcx
  void *pwszOrg; // r12
  struct _GLYPHPOS *pgp; // rbx
  unsigned int cGlyphs; // r15d
  struct _GLYPHPOS *v11; // rax
  struct _GLYPHPOS *v12; // r13
  int v13; // ebx
  RECTL rclBkGround; // xmm0
  char *KernelPtr; // r8
  ULONG v17; // edx
  __int64 v18; // rax
  __int128 v19; // xmm1
  void *v20; // [rsp+30h] [rbp-50h] BYREF
  int v21; // [rsp+38h] [rbp-48h]
  struct _STROBJ **v22; // [rsp+40h] [rbp-40h]
  __m256i v23; // [rsp+48h] [rbp-38h] BYREF
  struct _GLYPHPOS *v24; // [rsp+68h] [rbp-18h]
  void *v25; // [rsp+70h] [rbp-10h]

  v2 = *a2;
  v3 = 0;
  v22 = a2;
  v4 = (const void **)a2;
  if ( v2 )
  {
    IsEnabledDeviceUsageNoInline = Feature_4158285112__private_IsEnabledDeviceUsageNoInline();
    pwszOrg = v2->pwszOrg;
    v21 = IsEnabledDeviceUsageNoInline;
    v20 = pwszOrg;
    if ( pwszOrg )
    {
      if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(this, (const void **)&v20, 2 * v2->cGlyphs) )
      {
        return 0LL;
      }
      pwszOrg = v20;
      IsEnabledDeviceUsageNoInline = v21;
    }
    pgp = v2->pgp;
    v20 = pgp;
    if ( !pgp )
    {
      goto LABEL_10;
    }
    cGlyphs = v2->cGlyphs;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v11 = UMPDOBJ::AllocSanitizedGlyphPos(v7, pgp, cGlyphs);
      v12 = v11;
      if ( v11 )
      {
        v20 = v11;
        v13 = UMPDOBJ::ThunkMemBlock(this, (const void **)&v20, 24 * cGlyphs);
        Win32FreePool(v12);
        if ( v13 )
        {
          pgp = (struct _GLYPHPOS *)v20;
          v4 = (const void **)v22;
          goto LABEL_10;
        }
      }
    }
    else if ( (unsigned int)UMPDOBJ::ThunkMemBlock(this, (const void **)&v20, 24 * cGlyphs) )
    {
      pgp = (struct _GLYPHPOS *)v20;
      KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, (char *)v20);
      v17 = 0;
      if ( !v2->cGlyphs )
      {
LABEL_17:
        v19 = *(_OWORD *)&v2->rclBkGround.top;
        *(_OWORD *)v23.m256i_i8 = *(_OWORD *)&v2->cGlyphs;
        *(_OWORD *)&v23.m256i_u64[2] = v19;
        v25 = pwszOrg;
        v24 = pgp;
        LOBYTE(v3) = (unsigned int)UMPDOBJ::ThunkDDIOBJ(this, (UMPDOBJ *)((char *)this + 208), v4, 0x30u, &v23) != 0;
        return v3;
      }
      do
      {
        v18 = v17++;
        *(_QWORD *)&KernelPtr[24 * v18 + 8] = 0LL;
      }
      while ( v17 < v2->cGlyphs );
LABEL_10:
      if ( v21 )
      {
        rclBkGround = v2->rclBkGround;
        v23.m256i_i64[0] = *(_QWORD *)&v2->cGlyphs;
        v23.m256i_i32[2] = v2->ulCharInc;
        v23.m256i_i32[7] = 0;
        *(RECTL *)((char *)&v23.m256i_u64[1] + 4) = rclBkGround;
        v24 = pgp;
        v25 = pwszOrg;
        return UMPDOBJ::ThunkDDIOBJ(this, (UMPDOBJ *)((char *)this + 208), v4, 0x30u, &v23);
      }
      goto LABEL_17;
    }
    return 0LL;
  }
  return 1LL;
}
