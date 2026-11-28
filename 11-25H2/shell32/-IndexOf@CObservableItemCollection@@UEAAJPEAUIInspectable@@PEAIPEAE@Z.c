/*
 * XREFs of ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x180334DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E6C4 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E840 (--$As@UIUnknown@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIUnknown@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180333554 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     WPP_SF_qqddd @ 0x18033C290 (WPP_SF_qqddd.c)
 */

__int64 __fastcall CObservableItemCollection::IndexOf(
        CObservableItemCollection *this,
        struct IInspectable *a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  int v4; // ebx
  unsigned int i; // edi
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  struct IInspectable *v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0;
  v4 = 0;
  *a4 = 0;
  if ( a2 )
  {
    v14 = 0LL;
    v12 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12,
           &v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    if ( v4 >= 0 )
    {
      for ( i = 0; (unsigned __int64)i < *((_QWORD *)this + 36); ++i )
      {
        if ( *a4 || v4 < 0 )
          break;
        v11 = 0LL;
        v4 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
               (_QWORD *)this + 35,
               i,
               &v11);
        if ( v4 >= 0 )
        {
          v13 = 0LL;
          v12 = 0LL;
          v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)&v11, &v12);
          if ( v4 >= 0 )
          {
            if ( v12 )
              v4 = Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>(
                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12,
                     &v13);
            else
              v4 = -2147467259;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          if ( v4 >= 0 && v14 == v13 )
          {
            *a3 = i;
            *a4 = 1;
          }
          else
          {
            v4 = 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qqddd(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)a2, (_DWORD)a3, (_DWORD)this, (__int64)a2);
  return (unsigned int)v4;
}
