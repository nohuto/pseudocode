/*
 * XREFs of ?FindSaDevice@CDeviceGraphObjectsStore@@UEAAJPEBUSaDeviceParams@@W4_AUDCLNT_SHAREMODE@@HPEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@?$__compressed_pair@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@$$QEAPEAUtWAVEFORMATEX@@$$QEAU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@Z
 *     ?FindFirstMatchingSaDevice@CDeviceGraphObjectsStore@@IEAAJV?$function@$$A6A_NPEAUISaDeviceProxy@@@Z@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?SaDeviceExists@CDeviceGraphObjectsStore@@UEAA_NW4_AUDCLNT_SHAREMODE@@@Z
 *     std::function_bool___cdecl(ISaDeviceProxy__)_::function_bool___cdecl(ISaDeviceProxy__)___lambda_e71555c2ea4eb41c7555c95167e5b0eb__0_
 *     WPP_SF_d
 */

__int64 __fastcall CDeviceGraphObjectsStore::FindSaDevice(
        CDeviceGraphObjectsStore *this,
        const struct SaDeviceParams *a2,
        enum _AUDCLNT_SHAREMODE a3,
        int a4,
        struct ISaDeviceProxy **a5)
{
  __int64 *v5; // r15
  _RTL_CRITICAL_SECTION *v6; // rdi
  unsigned int FirstMatchingSaDevice; // ebx
  _QWORD *v13; // rax
  __int64 *v14; // rax
  _QWORD v15[8]; // [rsp+20h] [rbp-58h] BYREF
  const struct SaDeviceParams *v16; // [rsp+88h] [rbp+10h] BYREF

  v16 = a2;
  v5 = (__int64 *)a5;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  *a5 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( CDeviceGraphObjectsStore::SaDeviceExists(this, AUDCLNT_SHAREMODE_EXCLUSIVE) )
  {
    if ( !a4 || a3 )
    {
      FirstMatchingSaDevice = -2005139364;
      goto LABEL_6;
    }
    goto LABEL_16;
  }
  if ( a3 != AUDCLNT_SHAREMODE_EXCLUSIVE )
  {
LABEL_16:
    if ( *((_DWORD *)a2 + 2) != 1 )
    {
      v13 = wistd::__compressed_pair<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::__compressed_pair<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
              &a5,
              &v16);
      v14 = std::function_bool___cdecl_ISaDeviceProxy____::function_bool___cdecl_ISaDeviceProxy______lambda_e71555c2ea4eb41c7555c95167e5b0eb__0_(
              v15,
              v13);
      FirstMatchingSaDevice = CDeviceGraphObjectsStore::FindFirstMatchingSaDevice((__int64)this, v14, v5);
      goto LABEL_6;
    }
LABEL_18:
    FirstMatchingSaDevice = -2005139430;
    goto LABEL_6;
  }
  if ( !CDeviceGraphObjectsStore::SaDeviceExists(this, AUDCLNT_SHAREMODE_SHARED) || a4 )
  {
    goto LABEL_18;
  }
  FirstMatchingSaDevice = -2005139363;
LABEL_6:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      (__int64)&WPP_401f86b9cc1d325f8e48092f944d556b_Traceguids,
      FirstMatchingSaDevice);
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return FirstMatchingSaDevice;
}
