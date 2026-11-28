/*
 * XREFs of ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x180279F84
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180279C70 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AE0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

HRESULT __fastcall CSystemToastPrompt::_CreateWindowToTakeForeground(CSystemToastPrompt *this)
{
  HWND v2; // rcx
  HANDLE EventW; // rbx
  HRESULT result; // eax
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  v2 = (HWND)*((_QWORD *)this + 9);
  if ( v2 )
  {
    SendMessageW(v2, 0x10u, 0LL, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 7);
  *((_QWORD *)this + 7) = EventW;
  if ( EventW || (result = ResultFromKnownLastError(), result >= 0) )
  {
    *((_DWORD *)this + 16) = 0;
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)CSystemToastPrompt::s_WindowToTakeForegroundThread, this, 4u, 0LL) )
    {
      dwindex = 0;
      result = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 7, &dwindex);
      if ( result >= 0 )
        return *((_DWORD *)this + 16);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
