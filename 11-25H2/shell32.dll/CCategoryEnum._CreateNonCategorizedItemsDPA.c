/*
 * XREFs of ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ
 * Callers:
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z
 * Callees:
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCategoryEnum::_CreateNonCategorizedItemsDPA(CCategoryEnum *this)
{
  int appended; // ebx
  unsigned int i; // r15d
  __int64 v4; // rcx
  signed int ElementCount; // r14d
  signed int j; // edi
  unsigned __int8 **v7; // r9
  ULONG v8; // r8d
  __int64 v10; // [rsp+58h] [rbp+7h] BYREF
  ULONG pnVal; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+68h] [rbp+17h] BYREF
  PROPVARIANT propvar; // [rsp+70h] [rbp+1Fh] BYREF

  appended = 0;
  v12 = 0LL;
  for ( i = 0;
        !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
           *((_QWORD *)this + 7),
           i,
           &v12);
        ++i )
  {
    v4 = *((_QWORD *)this + 6);
    v10 = 0LL;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 80LL))(
                 v4,
                 0LL,
                 &v12,
                 0LL,
                 0LL,
                 0,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v10);
    if ( appended >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      appended = (*(__int64 (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
                   v10,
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
              v8 = pnVal;
            }
            else
            {
              v8 = -2;
              pnVal = -2;
            }
            if ( v8 != -2 )
            {
              CCategoryEnum::_AddItemToCategory((HDPA *)this, (const struct tagITEMKEY *)&v12, v8, v7);
            }
          }
        }
        else
        {
          appended = 0;
          if ( (*((_BYTE *)this + 92) & 0x40) != 0 )
          {
            if ( *((_QWORD *)this + 27) || CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 27) )
            {
              appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 27, &v12);
            }
            else
            {
              appended = -2147024882;
            }
          }
        }
        PropVariantClear(&propvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)appended;
}
