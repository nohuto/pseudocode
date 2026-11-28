/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180562DC8
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180561D20 (-CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x1805627F0 (-MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E96E0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180232E48 (__report_rangecheckfailure.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180562160 (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, UINT a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  __m128i v9; // xmm1
  unsigned __int16 epi16; // si
  unsigned __int16 v11; // cx
  unsigned __int64 v12; // xmm0_8
  LONGLONG llVal; // rax
  IRecordInfo *v14; // xmm1_8
  WCHAR *bstrVal; // r14
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  WCHAR *v19; // rdi
  int UIObjectFromVariant; // ebx
  const ITEMIDLIST *v21; // rcx
  unsigned __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v27; // rdx
  const struct _GUID *v28; // r8
  __int64 v29; // r8
  struct tagVARIANT v31; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  struct _SHFILEOPSTRUCTW v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( !dword_18076492C )
      dword_18076492C = RegisterClipboardFormatW(L"FileOpFlags");
    v9 = *(__m128i *)&a4->vt;
    epi16 = 0;
    v11 = _mm_cvtsi128_si32(*(__m128i *)&a4->vt);
    v31.pRecInfo = a4->pRecInfo;
    if ( v11 == 16396 )
    {
      v12 = _mm_srli_si128(v9, 8).m128i_u64[0];
      if ( v12 )
      {
        v9 = *(__m128i *)v12;
        v11 = _mm_cvtsi128_si32(*(__m128i *)v12);
        v31.pRecInfo = *(IRecordInfo **)(v12 + 16);
      }
    }
    if ( (unsigned int)v11 - 2 <= 1 )
      epi16 = _mm_extract_epi16(v9, 4);
    if ( a3->vt == 16396 )
    {
      llVal = a3->llVal;
      if ( llVal )
      {
        v14 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a3->vt = *(_OWORD *)llVal;
        a3->pRecInfo = v14;
      }
    }
    if ( a3->vt == 8 && (bstrVal = a3->bstrVal, (unsigned int)PathIsWild(bstrVal)) )
    {
      hMem = 0LL;
      v16 = (unsigned int)(lstrlenW(bstrVal) + 2);
      v18 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v17, 64, v16, &hMem);
      v19 = (WCHAR *)hMem;
      UIObjectFromVariant = v18;
      if ( hMem )
      {
        UIObjectFromVariant = StringCchCopyW((char *)hMem, (unsigned int)v16, (char *)bstrVal);
        if ( UIObjectFromVariant >= 0 )
        {
          v21 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
          v34.hwnd = (HWND)*((_QWORD *)this + 18);
          *(&v34.wFunc + 1) = 0;
          v34.pTo = pszPath;
          v34.wFunc = a2;
          memset(&v34.fFlags, 0, 24);
          v34.pFrom = v19;
          SHGetPathFromIDListW(v21, pszPath);
          v22 = 2LL * lstrlenW(pszPath) + 2;
          if ( v22 >= 0x20A )
            _report_rangecheckfailure();
          *(WCHAR *)((char *)pszPath + v22) = 0;
          v23 = STORAGE_SHFileOperation(&v34);
          if ( v23 )
          {
            UIObjectFromVariant = -2147024896;
            if ( v23 <= 0 )
              UIObjectFromVariant = v23;
          }
          else
          {
            UIObjectFromVariant = 0;
          }
        }
        LocalFree(v19);
      }
    }
    else
    {
      v24 = *((_QWORD *)this + 13);
      v25 = *((_QWORD *)this + 18);
      punk = 0LL;
      UIObjectFromVariant = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)v24 + 64LL))(
                              v24,
                              v25,
                              &GUID_00000122_0000_0000_c000_000000000046,
                              &punk);
      if ( UIObjectFromVariant >= 0 )
      {
        IUnknown_SetSite(punk, *((IUnknown **)this + 11));
        pRecInfo = a3->pRecInfo;
        v27 = *((_QWORD *)this + 18);
        *(_OWORD *)&v31.vt = *(_OWORD *)&a3->vt;
        v31.pRecInfo = pRecInfo;
        hMem = 0LL;
        UIObjectFromVariant = GetUIObjectFromVariant(&v31, v27, v28, &hMem);
        if ( UIObjectFromVariant >= 0 )
        {
          if ( epi16 )
          {
            v35 = epi16;
            DataObj_SetBlobWithIndex((struct IDataObject *)hMem, dword_18076492C, &v35, 4u);
          }
          v29 = 5LL;
          if ( a2 != 1 )
            v29 = 9LL;
          UIObjectFromVariant = SHSimulateDrop(punk, hMem, v29, 0LL, 0LL);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    return (unsigned int)UIObjectFromVariant >> 31;
  }
}
