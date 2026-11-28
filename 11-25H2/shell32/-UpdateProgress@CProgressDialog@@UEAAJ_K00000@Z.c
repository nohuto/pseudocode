/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z @ 0x180196790
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803892A0 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 *     McTemplateU0xxxxxx_EtwEventWriteTransfer @ 0x180389D7C (McTemplateU0xxxxxx_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialog::UpdateProgress(
        CProgressDialog *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7)
{
  int v11; // esi
  int v12; // eax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  void *v15; // rdi
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF

  v11 = -2147418113;
  if ( *((_DWORD *)this + 44) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0xxxxxx_EtwEventWriteTransfer((_DWORD)this, a2, a2, a3, a4, a5, a6, a7);
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 10) + 24LL))(
            *((_QWORD *)this + 10),
            a2,
            a3);
    v11 = v12;
    if ( !*((_DWORD *)this + 50) && a3 )
      *((_DWORD *)this + 50) = 1;
    if ( v12 >= 0 )
    {
      if ( *((_QWORD *)this + 13) )
      {
        v13 = *((_QWORD *)this + 10);
        v17 = 0LL;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v17);
        if ( v11 >= 0 && (unsigned __int64)(v17 - *((_QWORD *)this + 37)) > 0xFA )
        {
          *((_QWORD *)this + 37) = v17;
          v14 = operator new(0x20uLL);
          v15 = v14;
          if ( v14 )
          {
            *v14 = a4;
            v14[1] = a5;
            v14[2] = a6;
            v14[3] = a7;
            if ( !PostMessageW(*((HWND *)this + 13), 0x8002u, 0LL, (LPARAM)v14) )
              operator delete(v15, (const struct std::nothrow_t *)0x20);
          }
          CProgressDialog::_UpdateItemName(this);
        }
      }
    }
  }
  return (unsigned int)v11;
}
