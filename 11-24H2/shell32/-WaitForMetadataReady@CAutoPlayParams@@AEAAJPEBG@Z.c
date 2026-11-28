/*
 * XREFs of ?WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1802FCEAC
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802FA93C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoPlayParams::WaitForMetadataReady(CAutoPlayParams *this, const unsigned __int16 *a2)
{
  HANDLE EventW; // rax
  int v5; // ebx
  signed int LastError; // eax
  __int64 v8; // [rsp+50h] [rbp-38h] BYREF
  GUID v9; // [rsp+58h] [rbp-30h] BYREF
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]
  __int64 v12; // [rsp+70h] [rbp-18h]

  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 11) = EventW;
  if ( EventW )
  {
    v11 = 0;
    v12 = 0LL;
    v8 = 0LL;
    v10 = 2;
    v9 = DEVPKEY_DeviceSetup_InstallInProgress;
    v5 = DevCreateObjectQueryFromId(2LL, a2, 1LL, 1LL, &v9, 0, 0LL, CAutoPlayParams::MetadataStateCallback, this, &v8);
    if ( v5 >= 0 )
    {
      WaitForSingleObject(*((HANDLE *)this + 11), 0xFFFFFFFF);
      DevCloseObjectQuery(v8);
    }
    CloseHandle(*((HANDLE *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)v5;
}
