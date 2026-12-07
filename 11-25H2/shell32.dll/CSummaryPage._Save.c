/*
 * XREFs of ?_Save@CSummaryPage@@AEAAJXZ
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 * Callees:
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DataObj_GetFolderIDList
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CSummaryPage::_Save(CSummaryPage *this, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONGLONG Ptr; // rsi
  __int64 v9; // r8
  struct IDataObject *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-50h]
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR dwItem1; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &DetailsPropertyPage_Save_Start, a3, 1u, &dwItem1);
  }
  v4 = (HWND)*((_QWORD *)this + 11);
  lParam = 0LL;
  if ( (unsigned int)SendMessageW(v4, 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 456LL))(lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  dwItem1.Ptr = 0LL;
  v5 = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray((HWND *)this, (struct IPropertyChangeArray **)&dwItem1) >= 0 )
  {
    EnableWindow(*((HWND *)this + 4), 0);
    Ptr = dwItem1.Ptr;
    LODWORD(v12) = 64;
    v5 = SHFileOperationEx(6LL, *((_QWORD *)this + 8), dwItem1.Ptr, 0LL, v12, *((_QWORD *)this + 4), 0LL);
    EnableWindow(*((HWND *)this + 4), 1);
    if ( v5 >= 0 )
    {
      v9 = *((_QWORD *)this + 8);
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v14) >= 0 && v14 > 0x64 )
      {
        v10 = (struct IDataObject *)*((_QWORD *)this + 6);
        dwItem1.Ptr = 0LL;
        if ( (int)DataObj_GetFolderIDList(v10, (struct _ITEMIDLIST_RELATIVE **)&dwItem1) >= 0 )
        {
          SHChangeNotify(4096, 0x1000u, (LPCVOID)dwItem1.Ptr, 0LL);
          ILFree((LPITEMIDLIST)dwItem1.Ptr);
        }
      }
      CSummaryPage::_ClearDirtyFlags((HWND *)this);
    }
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &DetailsPropertyPage_Save_Stop, v7, 1u, &dwItem1);
  }
  return (unsigned int)v5;
}
