/*
 * XREFs of ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z
 * Callers:
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ
 *     ?Release@CMVPToken@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CMVPEditControl::_FillDSAFromSelection(__int64 a1, struct _charrange *a2, HDSA *a3)
{
  int appended; // ebx
  int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // rcx
  CMVPToken *v11; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+40h] [rbp-49h] BYREF
  LONG v13; // [rsp+44h] [rbp-45h]
  __int64 v14; // [rsp+58h] [rbp-31h]
  _OWORD v15[2]; // [rsp+90h] [rbp+7h] BYREF

  appended = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v8 = 0;
  do
  {
    if ( (int)v8 >= v7 )
    {
      break;
    }
    memset_0(&v12, 0, 0x48uLL);
    v9 = *(_QWORD *)(a1 + 392);
    v12 = 72;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v9 + 48LL))(v9, v8, &v12, 1LL);
    if ( appended >= 0 )
    {
      if ( a2->cpMin <= v13 && v13 < a2->cpMax )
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
            {
              MVPTOKENDATA::Destroy((LPVOID *)v15);
            }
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
