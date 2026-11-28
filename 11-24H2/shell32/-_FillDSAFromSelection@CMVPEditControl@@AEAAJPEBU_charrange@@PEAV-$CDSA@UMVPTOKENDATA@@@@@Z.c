/*
 * XREFs of ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x1804144DC
 * Callers:
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x180411C70 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x180414438 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180411818 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x1804119E0 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x180413460 (-Release@CMVPToken@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_FillDSAFromSelection(__int64 a1, _DWORD *a2, HDSA *a3)
{
  int appended; // ebx
  int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // rcx
  CMVPToken *v11; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+40h] [rbp-49h] BYREF
  int v13; // [rsp+44h] [rbp-45h]
  __int64 v14; // [rsp+58h] [rbp-31h]
  _OWORD v15[2]; // [rsp+90h] [rbp+7h] BYREF

  appended = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v8 = 0;
  do
  {
    if ( (int)v8 >= v7 )
      break;
    memset_0(&v12, 0, 0x48uLL);
    v9 = *(_QWORD *)(a1 + 392);
    v12 = 72;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v9 + 48LL))(v9, v8, &v12, 1LL);
    if ( appended >= 0 )
    {
      if ( *a2 <= v13 && v13 < a2[1] )
      {
        v11 = 0LL;
        appended = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v14)(
                     v14,
                     &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                     &v11);
        if ( appended >= 0 )
        {
          memset(v15, 0, sizeof(v15));
          appended = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v15, (CMVPToken *)((char *)v11 + 56));
          if ( appended >= 0 )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a3, v15);
            if ( appended < 0 )
              MVPTOKENDATA::Destroy((LPVOID *)v15);
          }
          CMVPToken::Release(v11);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ++v8;
  }
  while ( appended >= 0 );
  return (unsigned int)appended;
}
