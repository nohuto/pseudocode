/*
 * XREFs of ??$make_unique_nothrow@VCFSDropTargetHelper@@AEBQEAUHWND__@@AEAIAEAHAEAHAEAHAEAHAEAUtagPOINT@@AEAKKAEAKAEAH@wil@@YA?AV?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@AEBQEAUHWND__@@AEAIAEAH222AEAUtagPOINT@@AEAK$$QEAK42@Z @ 0x18018CF70
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18046E060 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<CFSDropTargetHelper,HWND__ * const &,unsigned int &,int &,int &,int &,int &,tagPOINT &,unsigned long &,unsigned long,unsigned long &,int &>(
        _QWORD *a1,
        __int64 *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        _QWORD *a8,
        int *a9,
        int *a10,
        int *a11,
        int *a12)
{
  _QWORD *v15; // rax
  _QWORD *v16; // r14
  int v17; // r8d
  int v18; // edx
  int v19; // ebp
  int v20; // r11d
  int v21; // esi
  int v22; // r10d
  int v23; // edi
  int v24; // r9d
  int v25; // ebx
  __int64 v26; // rcx
  _QWORD *result; // rax

  v15 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 )
  {
    v17 = *a4;
    v18 = *a3;
    v19 = *a12;
    v20 = *a7;
    v21 = *a11;
    v22 = *a6;
    v23 = *a10;
    v24 = *a5;
    v25 = *a9;
    v26 = *a2;
    *(_QWORD *)((char *)v15 + 36) = *a8;
    v15[1] = v26;
    *((_DWORD *)v15 + 4) = v18;
    *((_DWORD *)v15 + 5) = v17;
    *((_DWORD *)v15 + 6) = v24;
    *((_DWORD *)v15 + 7) = v22;
    *((_DWORD *)v15 + 8) = v20;
    *((_DWORD *)v15 + 11) = v25;
    *((_DWORD *)v15 + 12) = v23;
    *((_DWORD *)v15 + 13) = v21;
    *((_DWORD *)v15 + 14) = v19;
    v15[13] = 0LL;
    v15[14] = 0LL;
    v15[15] = 0LL;
    *v15 = 0LL;
    v15[8] = 0LL;
    v15[9] = 0LL;
    v15[10] = 0LL;
    v15[11] = 0LL;
    v15[12] = 0LL;
  }
  else
  {
    v16 = 0LL;
  }
  result = a1;
  *a1 = v16;
  return result;
}
