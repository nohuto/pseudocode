/*
 * XREFs of ?AllocateCrossProcessAudioDspMemory@CAudioDg_Driver@@UEAAJIKPEAPEAXPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateSubObjectFile@@YAJPEAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEGPEAPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioDg_Driver::AllocateCrossProcessAudioDspMemory(
        void **this,
        int a2,
        int a3,
        void **a4,
        struct DSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB *lpOutBuffer)
{
  const void **v7; // rax
  __int64 v8; // r9
  int v9; // eax
  unsigned int LastError; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  const char *v13; // r9
  _DWORD v15[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  HANDLE hDevice; // [rsp+80h] [rbp+10h] BYREF
  DWORD BytesReturned; // [rsp+88h] [rbp+18h] BYREF

  v15[1] = a2;
  hDevice = 0LL;
  v15[0] = a3;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hDevice,
    0LL);
  v7 = (const void **)std::wstring::wstring(v16, (__int64)L"CrossProcessAudioBuffer\\");
  v9 = CreateSubObjectFile(this[3], v7, v15, v8, &hDevice);
  LastError = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 453LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
      (const char *)v11);
    goto LABEL_9;
  }
  BytesReturned = 0;
  if ( DeviceIoControl(hDevice, 0x220010u, 0LL, 0, lpOutBuffer, 0x1Cu, &BytesReturned, 0LL) )
  {
    if ( BytesReturned == 28 )
    {
      LastError = 0;
      *a4 = hDevice;
      hDevice = 0LL;
      goto LABEL_9;
    }
    LastError = -2147418113;
    v12 = 457LL;
    v11 = 2147549183LL;
    goto LABEL_7;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x1C8,
                (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
                v13);
LABEL_9:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hDevice);
  return LastError;
}
