/*
 * XREFs of ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804C39A8
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18017D870 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800929B8 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x180158478 (-_SetItemPosition@CListViewHost@@AEAAXHHH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyViewState::_SyncPositions(HDPA *this, struct CListViewHost *a2)
{
  unsigned int v4; // r12d
  int v5; // eax
  __int64 v6; // rcx
  bool v7; // sf
  int v8; // eax
  unsigned int v9; // r13d
  LPARAM v10; // rdi
  HDPA v11; // rcx
  INT_PTR v12; // rdi
  __int64 v13; // rbp
  int *Ptr; // rax
  int *v15; // rsi
  _WORD *v16; // r15
  int v18; // [rsp+30h] [rbp-68h] BYREF
  LPARAM v19; // [rsp+38h] [rbp-60h]
  int v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+48h] [rbp-50h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)a2 + 258);
  if ( (v5 & 1) == 0 )
    goto LABEL_7;
  if ( (v5 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)a2 + 114);
    v18 = 0;
    if ( !v6 || (v7 = (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 752LL))(v6, &v18) < 0, v8 = v18, v7) )
      v8 = 0;
    if ( v8 > 1 )
    {
LABEL_7:
      v21 = 0LL;
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 117))(
             *((_QWORD *)a2 + 117),
             &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
             &v21) >= 0
        && *this
        && *(int *)*this > 0 )
      {
        v4 = 1;
        CListViewHost::_SetRedraw(a2, 0);
        v9 = SendMessageW(*((HWND *)a2 + 109), 0x1037u, 0LL, 0LL);
        v10 = v9;
        v19 = v9;
        SendMessageW(*((HWND *)a2 + 109), 0x1036u, 0LL, v9 & 0xFEF7FFFF);
        v11 = *this;
        if ( *this && *(int *)v11 > 0 )
        {
          v12 = 0LL;
          v13 = *(unsigned int *)v11;
          do
          {
            Ptr = (int *)DPA_GetPtr(*this, v12);
            v15 = Ptr;
            if ( Ptr )
            {
              v16 = (_WORD *)((char *)Ptr + *((unsigned __int16 *)Ptr + 4) + 8);
              LOWORD(v18) = *v16;
              *v16 = 0;
              v20 = 0;
              if ( (*(int (__fastcall **)(__int64, int *, _QWORD, int *))(*(_QWORD *)v21 + 56LL))(
                     v21,
                     Ptr + 2,
                     0LL,
                     &v20) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 117) + 48LL))(
                  *((_QWORD *)a2 + 117),
                  (char *)a2 + 928);
                CListViewHost::_SetItemPosition(a2, (unsigned int)v20, *v15, v15[1]);
              }
              *v16 = v18;
            }
            ++v12;
            --v13;
          }
          while ( v13 );
          v10 = v19;
        }
        if ( (v9 & 0x1080000) != 0 )
          SendMessageW(*((HWND *)a2 + 109), 0x1036u, 0LL, v10);
        CListViewHost::_SetRedraw(a2, 1);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
    }
  }
  return v4;
}
