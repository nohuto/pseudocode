/*
 * XREFs of ?CalculateScaling@@YA_NW4DISPLAYCONFIG_SCALING@@PEBU_D3DKMDT_2DREGION@@1PEAU_RECTL@@@Z
 * Callers:
 *     ?MakeCloneGroupDWMClipBoxValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall CalculateScaling(
        enum DISPLAYCONFIG_SCALING a1,
        const struct _D3DKMDT_2DREGION *a2,
        const struct _D3DKMDT_2DREGION *a3,
        struct _RECTL *a4)
{
  LONG v4; // edi
  __int64 v7; // rbx
  bool result; // al
  UINT cx; // eax
  UINT v10; // edx
  UINT v11; // ecx
  UINT v12; // r9d
  LONG v13; // eax
  LONG v14; // ecx
  UINT v15; // r9d
  UINT v16; // r10d
  UINT cy; // r11d
  UINT v18; // r8d
  UINT v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  LONG v22; // edx
  int v23; // eax
  unsigned int v24; // ecx

  v4 = 0;
  switch ( a1 )
  {
    case DISPLAYCONFIG_SCALING_IDENTITY:
      if ( a2->cx != a3->cx || a2->cy != a3->cy )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 85;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"*pSurfaceSize == *pContentSize",
          85LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_18;
    case DISPLAYCONFIG_SCALING_CENTERED:
      cx = a2->cx;
      v10 = a3->cx;
      if ( cx < a3->cx || (v11 = a2->cy, v12 = a3->cy, v11 < v12) )
      {
LABEL_11:
        cy = a3->cy;
        v15 = a2->cy;
        v16 = a2->cx;
        v18 = a3->cx;
        v19 = a2->cx * cy;
        v20 = v18 * v15;
        if ( v18 * v15 < v19 )
        {
          v23 = v20 / cy;
          v22 = 0;
          v24 = (v16 - v20 / cy) >> 1;
          v16 = v23 + v24;
          v4 = v24;
        }
        else
        {
          v21 = v19 / v18;
          v22 = (v15 - v21) >> 1;
          v15 = v21 + v22;
        }
        a4->left = v4;
        a4->top = v22;
        goto LABEL_19;
      }
      v13 = (cx - v10) >> 1;
      v14 = (v11 - v12) >> 1;
      a4->left = v13;
      v15 = v14 + v12;
      a4->top = v14;
      v16 = v13 + v10;
LABEL_19:
      result = 1;
      a4->right = v16;
      a4->bottom = v15;
      return result;
    case DISPLAYCONFIG_SCALING_STRETCHED:
LABEL_18:
      v15 = a2->cy;
      v16 = a2->cx;
      *(_QWORD *)&a4->left = 0LL;
      goto LABEL_19;
    case DISPLAYCONFIG_SCALING_ASPECTRATIOCENTEREDMAX:
      goto LABEL_11;
  }
  if ( a1 != DISPLAYCONFIG_SCALING_CUSTOM )
  {
    v7 = a1;
    WdLogSingleEntry1(1LL, a1);
    WdLogGlobalForLineNumber = 146;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Unknown scaling type 0x%lx", v7, 0LL, 0LL, 0LL, 0LL);
  }
  return 0;
}
