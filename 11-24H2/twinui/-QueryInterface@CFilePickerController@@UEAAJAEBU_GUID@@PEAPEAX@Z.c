/*
 * XREFs of ?QueryInterface@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BEB10
 * Callers:
 *     ?QueryInterface@CFilePickerController@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDC70 (-QueryInterface@CFilePickerController@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDC80 (-QueryInterface@CFilePickerController@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDC90 (-QueryInterface@CFilePickerController@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDCA0 (-QueryInterface@CFilePickerController@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDCB0 (-QueryInterface@CFilePickerController@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDCC0 (-QueryInterface@CFilePickerController@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDCD0 (-QueryInterface@CFilePickerController@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDCE0 (-QueryInterface@CFilePickerController@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDCF0 (-QueryInterface@CFilePickerController@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDD00 (-QueryInterface@CFilePickerController@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDD10 (-QueryInterface@CFilePickerController@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDD20 (-QueryInterface@CFilePickerController@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDD30 (-QueryInterface@CFilePickerController@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDD50 (-QueryInterface@CFilePickerController@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDD70 (-QueryInterface@CFilePickerController@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BDD90 (-QueryInterface@CFilePickerController@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::QueryInterface(__int64 this, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rax

  *(_QWORD *)a3 = 0LL;
  v3 = *(_QWORD *)a2 - *(_QWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data1;
  if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data1 )
    v3 = *((_QWORD *)a2 + 1) - *(_QWORD *)GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data4;
  if ( v3 || **(_DWORD **)(this + 304) == 3 )
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>>(
             this,
             a2,
             a3);
  else
    return 2147500034LL;
}
