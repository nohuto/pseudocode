/*
 * XREFs of ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180512D14
 * Callers:
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180512450 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z @ 0x18051236C (-CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180512E94 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180513230 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805133C4 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180513888 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenSearchLocationCreator::_CreateLocationFromStream(
        COpenSearchLocationCreator *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int LimitedXmlReader; // ebx
  __int64 v11; // r8
  const struct _GUID *v12; // r9
  int v13; // eax
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF
  struct IXmlReader *v16; // [rsp+38h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-18h] BYREF

  LimitedXmlReader = COpenSearchLocationCreator::_InitializeLocation(this);
  if ( LimitedXmlReader >= 0 )
  {
    v16 = 0LL;
    LimitedXmlReader = CreateLimitedXmlReader(v9, v8, v11, v12, (void **)&v16);
    if ( LimitedXmlReader >= 0 )
    {
      LimitedXmlReader = ((__int64 (__fastcall *)(struct IXmlReader *, struct IStream *))v16->lpVtbl->SetInput)(v16, a2);
      if ( LimitedXmlReader >= 0 )
      {
        while ( LimitedXmlReader >= 0 )
        {
          v17 = 0;
          v13 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v16->lpVtbl->Read)(v16, &v17);
          if ( v13 )
          {
            LimitedXmlReader = v13;
            if ( v13 >= 0 )
            {
              LimitedXmlReader = COpenSearchLocationCreator::_FinalizeLocation(this);
              if ( LimitedXmlReader >= 0 )
                LimitedXmlReader = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
                                     *((_QWORD *)this + 3),
                                     a3,
                                     a4);
            }
            break;
          }
          if ( v17 == 1 )
          {
            psz1 = 0LL;
            LimitedXmlReader = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))v16->lpVtbl->GetNamespaceUri)(
                                 v16,
                                 &psz1,
                                 0LL);
            if ( LimitedXmlReader >= 0 )
            {
              if ( !UrlCompareW(psz1, L"http://a9.com/-/spec/opensearch/1.1", 1) )
                LimitedXmlReader = COpenSearchLocationCreator::_ParseOpenSearchElement(this, v16);
              if ( !UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
                LimitedXmlReader = COpenSearchLocationCreator::_ParseMSExtensionElement(this, v16);
            }
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
  return (unsigned int)LimitedXmlReader;
}
