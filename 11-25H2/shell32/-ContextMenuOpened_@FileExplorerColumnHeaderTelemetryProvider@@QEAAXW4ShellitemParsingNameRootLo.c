/*
 * XREFs of ?ContextMenuOpened_@FileExplorerColumnHeaderTelemetryProvider@@QEAAXW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x1802DFBF8
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802EB6C0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18008FD4C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall FileExplorerColumnHeaderTelemetryProvider::ContextMenuOpened_(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r10
  int v8; // ecx
  int v10; // [rsp+30h] [rbp-29h] BYREF
  int v11; // [rsp+34h] [rbp-25h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 *v14; // [rsp+60h] [rbp+7h]
  __int64 v15; // [rsp+68h] [rbp+Fh]
  int *v16; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int *v18; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh]
  __int64 v20; // [rsp+90h] [rbp+37h]
  __int64 v21; // [rsp+98h] [rbp+3Fh]

  v4 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  v6 = FileExplorerLogging::Provider(v5);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v8 = *(_DWORD *)(a3 + 16);
      v18 = &v10;
      v10 = v8;
      v16 = &v11;
      v11 = v4;
      v14 = &v12;
      v12 = 0x2000000LL;
      v20 = a3;
      v21 = 16LL;
      v19 = 4LL;
      v17 = 4LL;
      v15 = 8LL;
      LOBYTE(v6) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v7,
                     (unsigned __int8 *)dword_1806D5F61,
                     0LL,
                     0LL,
                     6u,
                     (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
  return (char)v6;
}
