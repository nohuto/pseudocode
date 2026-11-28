/*
 * XREFs of ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180563840
 * Callers:
 *     <none>
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1801712D4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180236598 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     SHGetAccelerator @ 0x18053696C (SHGetAccelerator.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x180562208 (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accKeyboardShortcut(
        CAccessible *this,
        struct tagVARIANT *a2,
        unsigned __int16 **a3)
{
  __m128i v3; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  unsigned int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  HWND *v11; // rbx
  int v12; // r14d
  HWND v13; // rcx
  WPARAM ButtonCmd; // r14
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  unsigned __int16 *v19; // rax
  __int64 *v21; // rcx
  __int64 v22; // rax
  struct tagVARIANT v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  struct CMenuToolbarBase *v25; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27[3]; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR Buffer; // [rsp+70h] [rbp-90h] BYREF
  char v29[206]; // [rsp+72h] [rbp-8Eh] BYREF
  WCHAR lParam[264]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *(__m128i *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  *a3 = 0LL;
  v7 = -2147352573;
  v8 = (*((_DWORD *)this + 32) >> 1) & 7;
  v23.pRecInfo = pRecInfo;
  v25 = 0LL;
  v24 = 0;
  *(__m128i *)&v23.vt = v3;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        v11 = (HWND *)*((_QWORD *)this + 13);
        (*((void (__fastcall **)(HWND *))*v11 + 1))(v11);
        v12 = *((_DWORD *)this + 29);
        goto LABEL_8;
      }
    }
    else if ( _mm_cvtsi128_si32(_mm_srli_si128(v3, 8))
           && (int)CAccessible::_GetChildFromVariant(this, &v23, &v25, &v24) >= 0 )
    {
      v11 = (HWND *)v25;
      v12 = v24;
LABEL_8:
      Buffer = 0;
      memset_0(v29, 0, 0xC6uLL);
      v13 = v11[2];
      if ( v13 )
      {
        ButtonCmd = (int)GetButtonCmd(v13, v12);
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 80LL))(*((_QWORD *)this + 11)) == 1 )
        {
          v15 = SendMessageW(v11[2], 0x44Bu, ButtonCmd, 0LL);
          if ( v15 )
          {
            if ( v15 < 0x104 && SendMessageW(v11[2], 0x44Bu, ButtonCmd, (LPARAM)lParam) > 0 )
            {
              v16 = *((_QWORD *)this + 11);
              v24 = 0;
              LODWORD(v25) = 0;
              v27[0] = 0;
              v26 = 0;
              if ( (*(int (__fastcall **)(__int64, int *, struct CMenuToolbarBase **, int *, int *))(*(_QWORD *)v16 + 56LL))(
                     v16,
                     &v24,
                     &v25,
                     v27,
                     &v26) >= 0
                && !v24 )
              {
                LoadStringW(g_hinst, 0x3239u, &Buffer, 99);
              }
              v17 = -1LL;
              do
                ++v17;
              while ( *(_WORD *)&v29[2 * v17 - 2] );
              *(_WORD *)&v29[2 * v17 - 2] = SHGetAccelerator(lParam);
              v18 = 2 * v17 + 2;
              if ( v18 >= 0xC8 )
                _report_rangecheckfailure();
              *(_WORD *)&v29[v18 - 2] = 0;
              v7 = 0;
              v19 = SysAllocString(&Buffer);
              *a3 = v19;
              if ( !v19 )
                v7 = -2147024882;
            }
          }
        }
      }
      (*((void (__fastcall **)(HWND *))*v11 + 2))(v11);
    }
    return v7;
  }
  v21 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v21 )
    return v7;
  v22 = *v21;
  *(__m128i *)&v23.vt = v3;
  v23.pRecInfo = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *))(v22 + 136))(v21, &v23);
}
