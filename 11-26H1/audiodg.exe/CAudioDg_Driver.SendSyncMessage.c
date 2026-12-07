/*
 * XREFs of ?SendSyncMessage@CAudioDg_Driver@@UEAAJPEAE_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 */

__int64 __fastcall CAudioDg_Driver::SendSyncMessage(CAudioDg_Driver *this, unsigned __int8 *a2, unsigned __int64 a3)
{
  int v3; // ebx
  void *lpOutBuffer; // r10
  __int64 v5; // r11
  __int64 v6; // rdx
  DWORD v8; // ebx
  void *v9; // rcx
  const char *v10; // r9
  DWORD BytesReturned[6]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD nInBufferSize; // [rsp+78h] [rbp+20h] BYREF

  nInBufferSize = 0;
  v3 = ULongLongToULong(a3, &nInBufferSize);
  if ( v3 < 0 )
  {
    v6 = 394LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v8 = nInBufferSize;
  v9 = *(void **)(v5 + 24);
  BytesReturned[0] = 0;
  if ( !DeviceIoControl(v9, 0x220008u, lpOutBuffer, nInBufferSize, lpOutBuffer, nInBufferSize, BytesReturned, 0LL) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x18D,
             (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
             v10);
  }
  if ( v8 != BytesReturned[0] )
  {
    v3 = -2147418113;
    v6 = 398LL;
    goto LABEL_3;
  }
  return 0LL;
}
