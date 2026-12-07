/*
 * XREFs of ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 * Callers:
 *     ?cGetGlyphData@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     FONTOBJ_cGetGlyphs
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bInsertPathLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 *     ?vGuard@CAutoTGO@@QEAAXPEAXP6AX0@Z@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     __security_check_cookie
 *     Feature_1069444410__private_IsEnabledDeviceUsageNoInline
 *     Feature_953570618__private_IsEnabledDeviceUsageNoInline
 *     PALLOCMEM
 */

__int64 __fastcall RFONTOBJ::bInsertGlyphbitsLookaside(struct _FONTOBJ **this, struct _GLYPHPOS *a2, int a3)
{
  unsigned int *v6; // r13
  __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  void *v10; // rcx
  struct _FONTOBJ *v11; // rax
  struct _FONTOBJ *v12; // rax
  __int64 v13; // rsi
  __int64 v14; // r12
  PVOID pvConsumer; // rcx
  struct _FONTOBJ *v16; // rax
  void *v17; // rcx
  struct _FONTOBJ *v18; // rax
  void *v19; // rcx
  unsigned int v20; // eax
  struct _FONTOBJ *v21; // r8
  HGLYPH hg; // r9d
  _QWORD v23[2]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v24[32]; // [rsp+50h] [rbp-19h] BYREF
  int v25; // [rsp+70h] [rbp+7h]
  _BYTE v26[12]; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v27[12]; // [rsp+88h] [rbp+1Fh] BYREF

  if ( a3 == 2 )
  {
    return RFONTOBJ::bInsertPathLookaside(this, a2);
  }
  v6 = (unsigned int *)*this;
  v23[0] = *(_QWORD *)&(*this)[2].iUniq;
  v7 = *(_QWORD *)(v23[0] + 96LL);
  if ( v7 == *(_QWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)this, (_DWORD)a2) + 96) + 24152LL) )
  {
    v20 = v6[160];
    v6[163] = 0;
    v21 = *this;
    hg = a2->hg;
    *(_QWORD *)v26 = 0LL;
    *(_QWORD *)v27 = 0LL;
    if ( (unsigned int)PFFOBJ::QueryGlyphMetricsPlusBits(
                         (PFFOBJ *)v23,
                         (struct DHPDEV__ *)v21[1].pvConsumer,
                         v21,
                         hg,
                         v20,
                         (struct _GLYPHDATA **)v26,
                         (struct _GLYPHBITS **)v27) == -1 )
    {
      return 0LL;
    }
    **(_QWORD **)v26 = *(_QWORD *)v27;
    a2->pgdf = *(GLYPHDEF **)v26;
    return 1LL;
  }
  v8 = *((_QWORD *)v6 + 79);
  if ( (unsigned int)Feature_1069444410__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v8 > 0xFFFFFFFF || (int)v8 + 64 < (unsigned int)v8 )
    {
      *(_DWORD *)v27 = 63418822;
      *(_QWORD *)&v27[4] = 1LL;
      RtlLogUnexpectedCodepath((__int64)v27);
      return 0LL;
    }
    v9 = (unsigned int)(v8 + 64);
  }
  else
  {
    v9 = v8 + 64;
  }
  if ( v9 < 0x50 )
  {
    return 0LL;
  }
  if ( (*this)[9].pvConsumer < (PVOID)v9 )
  {
    v10 = *(void **)&(*this)[9].ulStyleSize;
    if ( v10 )
    {
      Win32FreePool(v10);
    }
    *(_QWORD *)&(*this)[9].ulStyleSize = PALLOCMEM(v9, 1667326791LL);
    v11 = *this;
    if ( !*(_QWORD *)&(*this)[9].ulStyleSize )
    {
      v11[9].pvConsumer = 0LL;
      return 0LL;
    }
    v11[9].pvConsumer = (PVOID)v9;
  }
  v12 = *this;
  v13 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v14 = *(_QWORD *)&v12[9].ulStyleSize;
  if ( (unsigned int)Feature_953570618__private_IsEnabledDeviceUsageNoInline() )
  {
    pvConsumer = (*this)[9].pvConsumer;
    v13 = *(_QWORD *)&(*this)[9].ulStyleSize;
    *(_QWORD *)&(*this)[9].ulStyleSize = 0LL;
    v16 = *this;
    *(_QWORD *)v27 = pvConsumer;
    v16[9].pvConsumer = 0LL;
  }
  *(_QWORD *)v26 = v13;
  v25 = 0;
  if ( (unsigned int)Feature_953570618__private_IsEnabledDeviceUsageNoInline() )
  {
    CAutoTGO::vGuard((CAutoTGO *)v24, v13, Win32FreePool);
  }
  if ( (unsigned int)PFFOBJ::QueryFontData(
                       (PFFOBJ *)v23,
                       (struct DHPDEV__ *)(*this)[1].pvConsumer,
                       *this,
                       1u,
                       a2->hg,
                       (struct _GLYPHDATA *)v14,
                       (_DWORD *)(v14 + 64),
                       v6[158]) == -1 )
  {
    CAutoTGO::vUnguard((CAutoTGO *)v24);
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)v26);
    return 0LL;
  }
  if ( (unsigned int)Feature_953570618__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = *(void **)&(*this)[9].ulStyleSize;
    if ( v17 )
    {
      Win32FreePool(v17);
      *(_DWORD *)v26 = 63531975;
      *(_QWORD *)&v26[4] = 1LL;
      RtlLogUnexpectedCodepath((__int64)v26);
    }
    v18 = *this;
    v19 = *(void **)v27;
    *(_QWORD *)v26 = 0LL;
    *(_QWORD *)&v18[9].ulStyleSize = v13;
    (*this)[9].pvConsumer = v19;
  }
  a2->pgdf = (GLYPHDEF *)v14;
  *(_QWORD *)v14 = v14 + 64;
  CAutoTGO::vUnguard((CAutoTGO *)v24);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)v26);
  return 1LL;
}
