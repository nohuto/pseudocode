/*
 * XREFs of ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1803A1520
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1801CCA44 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1800C96B0 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_PrefetchIcon(
        struct IGangImageList **this,
        struct ITEM_IMAGE_RESULT *a2,
        struct IShellFolder2 *a3,
        unsigned int a4)
{
  __int64 v8; // rax
  int AggregateChildImageList; // ebx
  __int64 v10; // rdx
  unsigned int v12; // [rsp+30h] [rbp-20h] BYREF
  signed int v13; // [rsp+34h] [rbp-1Ch] BYREF
  void *v14; // [rsp+38h] [rbp-18h] BYREF

  v12 = -1;
  if ( !*((_BYTE *)a2 + 36) )
  {
    v12 = *((_DWORD *)a2 + 10);
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 24LL))(*((_QWORD *)a2 + 1));
  AggregateChildImageList = MapIDListToIconILIndex(a3, v8, 512LL, &v12);
  if ( AggregateChildImageList >= 0 )
  {
    *((_DWORD *)a2 + 10) = v12;
    *((_BYTE *)a2 + 36) = 0;
LABEL_5:
    v14 = 0LL;
    AggregateChildImageList = GetAggregateChildImageList(
                                this[11],
                                a4,
                                0,
                                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                &v14);
    if ( AggregateChildImageList >= 0 )
    {
      v13 = 0;
      AggregateChildImageList = (*(__int64 (__fastcall **)(void *, signed int *))(*(_QWORD *)v14 + 144LL))(v14, &v13);
      if ( AggregateChildImageList >= 0 )
      {
        v10 = v12;
        if ( v13 > (int)v12 )
          goto LABEL_10;
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v14 + 152LL))(v14, v12 + 1);
        if ( AggregateChildImageList >= 0 )
        {
          v10 = v12;
LABEL_10:
          AggregateChildImageList = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v14 + 296LL))(
                                      v14,
                                      v10,
                                      0LL);
          if ( AggregateChildImageList >= 0 )
            *((_DWORD *)a2 + 8) = 0;
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  return (unsigned int)AggregateChildImageList;
}
