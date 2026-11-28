/*
 * XREFs of ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1800C8AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801039D0 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18010DEAC (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x18016CCFC (--0CAutoplayDialog@@QEAA@XZ.c)
 */

__int64 __fastcall CAutoPlayUI::InitNoContentAutoplay(
        CAutoPlayUI *this,
        struct IAutoPlayDeviceDataManager *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9)
{
  signed int inited; // edi
  volatile signed __int32 *v14; // rax
  signed int LastError; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  inited = -2147024882;
  v14 = (volatile signed __int32 *)operator new(0x1F8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
    v14 = (volatile signed __int32 *)CAutoplayDialog::CAutoplayDialog((CAutoplayDialog *)v14);
  *((_QWORD *)this + 2) = v14;
  if ( v14 )
  {
    _InterlockedIncrement(v14 + 42);
    inited = CAutoplayDialog::InitNoContentAutoplay(*((CAutoplayDialog **)this + 2), a2, a3, a4, a5, a6, a7, a8, a9);
    if ( inited < 0 )
      goto LABEL_9;
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CAutoplayDialog::ThreadProcNoContent, *((void **)this + 2), 0x28u, 0LL) )
    {
      LastError = GetLastError();
      inited = LastError;
      if ( LastError > 0 )
        inited = (unsigned __int16)LastError | 0x80070000;
      if ( inited < 0 )
      {
LABEL_9:
        CAutoPlayHandlerChooser::Release(*((CAutoPlayHandlerChooser **)this + 2));
        *((_QWORD *)this + 2) = 0LL;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)inited;
}
