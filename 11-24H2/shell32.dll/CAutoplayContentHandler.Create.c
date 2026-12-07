/*
 * XREFs of ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CAutoplayContentHandler_CreateInstance
 */

__int64 __fastcall CAutoplayContentHandler::Create(
        struct IAutoplayContentHandler **a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  int Instance; // ebx
  struct IAutoplayContentHandler *v7; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  Instance = CAutoplayContentHandler_CreateInstance(0LL, &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09, (void **)&v7);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, __int64, const unsigned __int16 *))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 0x10000LL,
                 a3);
    if ( Instance < 0 )
    {
      (*(void (__fastcall **)(struct IAutoplayContentHandler *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    else
    {
      *a1 = v7;
    }
  }
  return (unsigned int)Instance;
}
