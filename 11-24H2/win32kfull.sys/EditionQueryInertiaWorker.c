/*
 * XREFs of EditionQueryInertiaWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?DCEHitTestWindow@@YA_NPEBUtagRECT@@PEBU_D3DMATRIX@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall EditionQueryInertiaWorker(struct tagPOINT a1, __int64 a2)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  int v6; // eax
  bool v7; // zf
  const struct _D3DMATRIX *v9; // rdx
  const struct tagRECT *v10; // rcx
  struct tagPOINT v11; // [rsp+38h] [rbp+10h] BYREF

  v4 = ValidateHwnd(*(_QWORD *)(a2 + 120));
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 184);
  if ( (v6 & 0x20) != 0 )
  {
    v7 = v4 == 0;
LABEL_3:
    LOBYTE(v5) = !v7;
    return v5;
  }
  if ( (v6 & 4) != 0 )
  {
    v11 = a1;
    if ( !DCEHitTestWindow((const struct tagRECT *)(a2 + 40), (const struct _D3DMATRIX *)(a2 + 56), &v11, 0LL) )
    {
      return 0LL;
    }
  }
  if ( !v4 || (*(_DWORD *)(v4 + 380) & 0x40000000) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 4) == 0 )
    {
      v11.x = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 155);
    }
    if ( !v4 || (*(_DWORD *)(v4 + 380) & 0x40000000) != 0 )
    {
      return 1LL;
    }
  }
  v9 = *(const struct _D3DMATRIX **)(v4 + 216);
  v10 = (const struct tagRECT *)(*(_QWORD *)(v4 + 40) + 88LL);
  v11 = a1;
  if ( !v9 )
  {
    v7 = !DCEPtInRect(v10, a1);
    goto LABEL_3;
  }
  return DCEHitTestWindow(v10, v9, &v11, 0LL) != 0;
}
