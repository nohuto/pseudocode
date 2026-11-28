/*
 * XREFs of ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z @ 0x1802ED02C
 * Callers:
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1802EB290 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180190690 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHCreateNotConditionEx @ 0x1802F5D10 (SHCreateNotConditionEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_CreateAttribCondition(
        __int64 a1,
        struct IConditionFactory2 *a2,
        LONG a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  int v8; // ebx
  int v9; // eax
  void *v11; // [rsp+60h] [rbp-48h] BYREF
  struct tagPROPVARIANT v12; // [rsp+68h] [rbp-40h] BYREF

  v11 = 0LL;
  *(_OWORD *)&v12.vt = 0LL;
  *a6 = 0LL;
  v12.bstrblobVal.pData = 0LL;
  v12.vt = 19;
  v12.lVal = a3;
  v8 = SHCreateLeafConditionEx(
         &PKEY_SFGAOFlags,
         0xEu,
         &v12,
         L"System.StructuredQueryType.AllBitsSet",
         &pszStart,
         0LL,
         0LL,
         0LL,
         a2,
         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v11);
  if ( v8 >= 0 )
  {
    if ( a4 == 1 )
      v9 = SHCreateNotConditionEx(v11, a2, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a6);
    else
      v9 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v11)(
             v11,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a6);
    v8 = v9;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
