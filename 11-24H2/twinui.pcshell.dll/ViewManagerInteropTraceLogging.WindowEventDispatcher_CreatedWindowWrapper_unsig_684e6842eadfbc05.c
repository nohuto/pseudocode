/*
 * XREFs of ??$WindowEventDispatcher_CreatedWindowWrapper@PEBGPEBGAEAI@ViewManagerInteropTraceLogging@@SAX$$QEAPEBG0AEAI@Z
 * Callers:
 *     ??0UwpWindowWrapper@@QEAA@PEAUIUwpWindowEventDispatcherInternal@@PEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUHSTRING__@@W4AppModelKind@WindowManagement@ApplicationModel@56@UUwpWindowContextId@3456@PEAUIWindow@9ApplicationModel@56@UWindowId@9ApplicationModel@56@PEBGW4WindowCreatedType@@_K@Z
 *     ??0WindowWrapper@@QEAA@PEAUIWindowEventDispatcherInternal@@PEAUIAppView@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIAppModel@3456@W4AppModelKind@3456@UAppViewId@3456@PEAUIWindow@3456@UWindowId@3456@PEBGW4WindowCreatedType@@@Z
 * Callees:
 *     ?Provider@ViewManagerInteropLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

int __fastcall ViewManagerInteropTraceLogging::WindowEventDispatcher_CreatedWindowWrapper<unsigned short const *,unsigned short const *,unsigned int &>(
        const WCHAR **a1,
        const WCHAR **a2,
        int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // r10
  int v8; // r8d
  const WCHAR *v9; // rdx
  __int64 v10; // rax
  const WCHAR *v11; // r8
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // eax
  _DWORD v16[2]; // [rsp+38h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-9h] BYREF
  void *v19; // [rsp+68h] [rbp+7h]
  int v20; // [rsp+70h] [rbp+Fh]
  int v21; // [rsp+74h] [rbp+13h]
  const WCHAR *v22; // [rsp+78h] [rbp+17h]
  int v23; // [rsp+80h] [rbp+1Fh]
  int v24; // [rsp+84h] [rbp+23h]
  const WCHAR *v25; // [rsp+88h] [rbp+27h]
  int v26; // [rsp+90h] [rbp+2Fh]
  int v27; // [rsp+94h] [rbp+33h]
  _DWORD *v28; // [rsp+98h] [rbp+37h]
  __int64 v29; // [rsp+A0h] [rbp+3Fh]

  v6 = ViewManagerInteropLogging::Provider();
  v7 = v6;
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a3;
    v9 = *a2;
    v28 = v16;
    v10 = -1LL;
    v16[0] = v8;
    v11 = *a1;
    v29 = 4LL;
    if ( v9 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v9[v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      v9 = &pvData;
      v13 = 2;
    }
    v25 = v9;
    v26 = v13;
    v27 = 0;
    if ( v11 )
    {
      do
      {
        ++v10;
      }
      while ( v11[v10] );
      v14 = 2 * v10 + 2;
    }
    else
    {
      v11 = &pvData;
      v14 = 2;
    }
    v23 = v14;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v7 + 1);
    v22 = v11;
    v24 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v19 = &unk_180867495;
    UserData.Reserved = 2;
    v20 = 78;
    v21 = 1;
    v16[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v6) = EventWriteTransfer(*((_QWORD *)v7 + 4), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  return (int)v6;
}
