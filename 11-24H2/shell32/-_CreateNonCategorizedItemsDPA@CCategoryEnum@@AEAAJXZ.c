/*
 * XREFs of ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x18011CFA0
 * Callers:
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x1802D37B0 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x18011D168 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802D2EB4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEnum::_CreateNonCategorizedItemsDPA(CCategoryEnum *this)
{
  int appended; // ebx
  unsigned int i; // r15d
  __int64 v4; // rcx
  signed int ElementCount; // r14d
  signed int j; // edi
  ULONG v7; // r8d
  __int64 v9; // [rsp+58h] [rbp+7h] BYREF
  ULONG pnVal; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+68h] [rbp+17h] BYREF
  PROPVARIANT propvar; // [rsp+70h] [rbp+1Fh] BYREF

  appended = 0;
  v11 = 0LL;
  for ( i = 0;
        !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
           *((_QWORD *)this + 7),
           i,
           &v11);
        ++i )
  {
    v4 = *((_QWORD *)this + 6);
    v9 = 0LL;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 80LL))(
                 v4,
                 0LL,
                 &v11,
                 0LL,
                 0LL,
                 0,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v9);
    if ( appended >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      appended = (*(__int64 (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
                   v9,
                   (char *)this + 108,
                   &propvar);
      if ( appended >= 0 )
      {
        ElementCount = PropVariantGetElementCount(&propvar);
        if ( ElementCount )
        {
          for ( j = 0; j < ElementCount; ++j )
          {
            pnVal = 0;
            if ( PropVariantGetUInt32Elem(&propvar, j, &pnVal) >= 0 )
            {
              v7 = pnVal;
            }
            else
            {
              v7 = -2;
              pnVal = -2;
            }
            if ( v7 != -2 )
              CCategoryEnum::_AddItemToCategory(this, (const struct tagITEMKEY *)&v11, v7);
          }
        }
        else
        {
          appended = 0;
          if ( (*((_BYTE *)this + 92) & 0x40) != 0 )
          {
            if ( *((_QWORD *)this + 27) || (unsigned int)CDSA_Base<tagITEMKEY>::Create((char *)this + 216) )
              appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 27, &v11);
            else
              appended = -2147024882;
          }
        }
        PropVariantClear(&propvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)appended;
}
