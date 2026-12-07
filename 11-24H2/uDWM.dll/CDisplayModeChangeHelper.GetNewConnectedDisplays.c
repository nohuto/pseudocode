/*
 * XREFs of ?GetNewConnectedDisplays@CDisplayModeChangeHelper@@CAXPEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callers:
 *     ?IsNewConnectVariant@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEBVCDWMDisplay@@@?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@AEAAPEAPEBVCDWMDisplay@@QEAPEBV2@AEBQEBV2@@Z
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 */

void *__fastcall CDisplayModeChangeHelper::GetNewConnectedDisplays(CDWMDisplaySet *this, CDWMDisplaySet *a2, void **a3)
{
  void *result; // rax
  unsigned int i; // edi
  const struct CDWMDisplay *v8; // rbp
  _BYTE *v9; // rdx
  const struct CDWMDisplay *v10; // [rsp+48h] [rbp+10h] BYREF

  result = *a3;
  if ( *a3 != a3[1] )
  {
    a3[1] = result;
  }
  for ( i = 0; i < *((_DWORD *)a2 + 16); ++i )
  {
    v10 = CDWMDisplaySet::DisplayNoRef(a2, i);
    v8 = v10;
    result = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(this, v10);
    if ( !result )
    {
      v9 = a3[1];
      if ( v9 == a3[2] )
      {
        result = std::vector<CDWMDisplay const *>::_Emplace_reallocate<CDWMDisplay const * const &>(a3, v9, &v10);
      }
      else
      {
        *(_QWORD *)v9 = v8;
        a3[1] = (char *)a3[1] + 8;
      }
    }
  }
  return result;
}
