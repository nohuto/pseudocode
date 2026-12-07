/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, int a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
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
  HLOCAL v19; // rdi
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
  __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+68h] [rbp-98h]
  int v36; // [rsp+6Ch] [rbp-94h]
  HLOCAL v37; // [rsp+70h] [rbp-90h]
  WCHAR *v38; // [rsp+78h] [rbp-88h]
  __int128 v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( !dword_18076492C )
    {
      dword_18076492C = RegisterClipboardFormatW(L"FileOpFlags");
    }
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
    {
      epi16 = _mm_extract_epi16(v9, 4);
    }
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
    if ( a3->vt == 8 && (bstrVal = a3->bstrVal, (unsigned int)PathIsWild((__int64)bstrVal)) )
    {
      hMem = 0LL;
      v16 = (unsigned int)(lstrlenW(bstrVal) + 2);
      v18 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v17, 64, v16, &hMem);
      v19 = hMem;
      UIObjectFromVariant = v18;
      if ( hMem )
      {
        UIObjectFromVariant = StringCchCopyW((char *)hMem, (unsigned int)v16, (char *)bstrVal);
        if ( UIObjectFromVariant >= 0 )
        {
          v21 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
          v34 = *((_QWORD *)this + 18);
          v36 = 0;
          v40 = 0LL;
          v38 = pszPath;
          v35 = a2;
          v39 = 0LL;
          v37 = v19;
          SHGetPathFromIDListW(v21, pszPath);
          v22 = 2LL * lstrlenW(pszPath) + 2;
          if ( v22 >= 0x20A )
          {
            _report_rangecheckfailure();
          }
          *(WCHAR *)((char *)pszPath + v22) = 0;
          v23 = STORAGE_SHFileOperation((__int64)&v34);
          if ( v23 )
          {
            UIObjectFromVariant = -2147024896;
            if ( v23 <= 0 )
            {
              UIObjectFromVariant = v23;
            }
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
            v41 = epi16;
            DataObj_SetBlobWithIndex((struct IDataObject *)hMem, dword_18076492C, &v41, 4u);
          }
          v29 = 5LL;
          if ( a2 != 1 )
          {
            v29 = 9LL;
          }
          UIObjectFromVariant = SHSimulateDrop((__int64)punk, (__int64)hMem, v29, 0LL, 0LL);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    return (unsigned int)UIObjectFromVariant >> 31;
  }
}
