/*
 * XREFs of ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804C4CA0
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801F17F4 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ??0CCancelWithEvent@@QEAA@XZ @ 0x1804C4C4C (--0CCancelWithEvent@@QEAA@XZ.c)
 *     ?QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C4D80 (-QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCancelWithEvent@@UEAAKXZ @ 0x1804C4E60 (-Release@CCancelWithEvent@@UEAAKXZ.c)
 */

__int64 __fastcall CCancelWithEvent_CreateInstance(HANDLE hSourceHandle, const struct _GUID *a2, void **a3)
{
  signed int Error; // ebx
  CCancelWithEvent *v6; // rax
  CCancelWithEvent *v7; // rax
  HANDLE *v8; // rdi
  HANDLE CurrentProcess; // rax

  *a3 = 0LL;
  Error = -2147024882;
  v6 = (CCancelWithEvent *)operator new(0x18uLL);
  if ( v6 )
  {
    v7 = CCancelWithEvent::CCancelWithEvent(v6);
    v8 = (HANDLE *)v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 2) = -1LL;
      Error = -2147024809;
      if ( hSourceHandle != (HANDLE)-1LL )
      {
        CurrentProcess = GetCurrentProcess();
        if ( DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, v8 + 2, 0, 0, 2u) )
          goto LABEL_7;
        Error = ResultFromKnownLastError();
      }
      if ( Error < 0 )
      {
LABEL_8:
        CCancelWithEvent::Release((CCancelWithEvent *)v8);
        return (unsigned int)Error;
      }
LABEL_7:
      Error = CCancelWithEvent::QueryInterface((LPUNKNOWN)v8, &GUID_00000029_0000_0000_c000_000000000046, a3);
      goto LABEL_8;
    }
  }
  return (unsigned int)Error;
}
