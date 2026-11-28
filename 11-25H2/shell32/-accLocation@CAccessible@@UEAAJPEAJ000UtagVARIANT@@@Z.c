/*
 * XREFs of ?accLocation@CAccessible@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x180573350
 * Callers:
 *     <none>
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180168D34 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x1805727C8 (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::accLocation(
        CAccessible *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  __m128i v8; // xmm1
  IRecordInfo *pRecInfo; // xmm2_8
  HRESULT ChildFromVariant; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  HWND *v16; // rdi
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rcx
  IUnknown *v20; // rcx
  LONG v21; // edx
  int v22; // eax
  LONG v23; // edx
  int v24; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  HWND v26; // rcx
  int ButtonCmd; // eax
  LONG top; // edx
  int v29; // eax
  __int64 *v31; // rcx
  __int64 v32; // rax
  struct tagVARIANT v33; // [rsp+40h] [rbp-69h] BYREF
  HWND phwnd; // [rsp+60h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-39h] BYREF
  int v37; // [rsp+78h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-29h] BYREF
  int v39; // [rsp+90h] [rbp-19h] BYREF
  int v40; // [rsp+94h] [rbp-15h] BYREF
  int v41; // [rsp+98h] [rbp-11h] BYREF

  phwnd = 0LL;
  v37 = 0;
  v8 = *(__m128i *)&a6->vt;
  pRecInfo = a6->pRecInfo;
  ChildFromVariant = -2147352573;
  v13 = (*((_DWORD *)this + 32) >> 1) & 7;
  v33.pRecInfo = pRecInfo;
  *(__m128i *)&v33.vt = v8;
  Rect = 0LL;
  v14 = v13 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 2 )
      {
        v16 = (HWND *)*((_QWORD *)this + 13);
        (*((void (__fastcall **)(HWND *))*v16 + 1))(v16);
        v17 = *((_DWORD *)this + 29);
        ChildFromVariant = 0;
LABEL_21:
        v26 = v16[2];
        if ( v26 )
        {
          ButtonCmd = GetButtonCmd(v26, v17);
          if ( (unsigned int)SendMessageW(v16[2], 0x433u, ButtonCmd, (LPARAM)&Rect) )
          {
            MapWindowPoints(v16[2], 0LL, (LPPOINT)&Rect, 2u);
            top = Rect.top;
            v29 = Rect.right - Rect.left;
            *a2 = Rect.left;
            *a3 = top;
            *a4 = v29;
            *a5 = Rect.bottom - top;
          }
          else
          {
            ChildFromVariant = -2147024809;
          }
        }
        else
        {
          ChildFromVariant = -2147467259;
        }
        lpVtbl = (struct IUnknownVtbl *)*v16;
LABEL_27:
        ((void (*)(void))lpVtbl->Release)();
      }
    }
    else if ( (unsigned __int16)_mm_cvtsi128_si32(v8) == 3 )
    {
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v8, 8)) )
      {
        ChildFromVariant = CAccessible::_GetChildFromVariant(this, &v33, (struct CMenuToolbarBase **)&phwnd, &v37);
        if ( ChildFromVariant >= 0 )
        {
          v16 = (HWND *)phwnd;
          v17 = v37;
          goto LABEL_21;
        }
      }
      else
      {
        v18 = *((_QWORD *)this + 11);
        punk = 0LL;
        ChildFromVariant = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v18 + 48LL))(
                             v18,
                             &GUID_00000000_0000_0000_c000_000000000046,
                             &punk);
        if ( ChildFromVariant >= 0 )
        {
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_SMenuPopup,
                 &GUID_00000114_0000_0000_c000_000000000046,
                 &ppvOut) >= 0
            || (ChildFromVariant = IUnknown_QueryService(
                                     punk,
                                     (const GUID *const)&SID_ITopViewHost,
                                     &GUID_00000114_0000_0000_c000_000000000046,
                                     &ppvOut),
                ChildFromVariant >= 0) )
          {
            phwnd = 0LL;
            ChildFromVariant = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &phwnd);
            if ( ChildFromVariant >= 0 )
            {
              GetWindowRect(phwnd, &Rect);
              v23 = Rect.top;
              v24 = Rect.right - Rect.left;
              *a2 = Rect.left;
              *a3 = v23;
              *a4 = v24;
              *a5 = Rect.bottom - v23;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          else
          {
            v19 = *((_QWORD *)this + 11);
            v41 = 0;
            v40 = 0;
            v39 = 0;
            v37 = 0;
            if ( (*(int (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v19 + 56LL))(
                   v19,
                   &v41,
                   &v40,
                   &v39,
                   &v37) >= 0 )
            {
              if ( v37 )
              {
                v20 = (IUnknown *)*((_QWORD *)this + 12);
                if ( v20 )
                {
                  phwnd = 0LL;
                  ChildFromVariant = IUnknown_GetWindow(v20, &phwnd);
                  if ( ChildFromVariant >= 0 )
                  {
                    GetWindowRect(phwnd, &Rect);
                    v21 = Rect.top;
                    v22 = Rect.right - Rect.left;
                    *a2 = Rect.left;
                    *a3 = v21;
                    *a4 = v22;
                    *a5 = Rect.bottom - v21;
                  }
                }
              }
            }
          }
          lpVtbl = punk->lpVtbl;
          goto LABEL_27;
        }
      }
    }
    return (unsigned int)ChildFromVariant;
  }
  v31 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v31 )
    return (unsigned int)ChildFromVariant;
  v32 = *v31;
  *(__m128i *)&v33.vt = v8;
  v33.pRecInfo = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, int *))(v32 + 176))(v31, a2);
}
