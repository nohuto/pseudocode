/*
 * XREFs of ?OnDeviceRemoval@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?OnInteractiveControlDeviceRemoved@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?FindDevice@InteractiveControlManager@@AEAAJKPEAXPEAPEAVInteractiveControlDevice@@PEAK@Z
 *     ?RemoveDevice@InteractiveControlManager@@AEAAJPEAVInteractiveControlDevice@@@Z
 */

__int64 __fastcall InteractiveControlManager::OnDeviceRemoval(
        InteractiveControlManager *this,
        struct RawInputManagerDeviceObject *a2,
        __int64 a3,
        __int64 a4)
{
  int Device; // eax
  InteractiveControlManager *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  const size_t *v12; // [rsp+30h] [rbp-10h] BYREF
  struct InteractiveControlDevice *v13; // [rsp+60h] [rbp+20h] BYREF
  const char *v14; // [rsp+68h] [rbp+28h] BYREF

  v13 = 0LL;
  if ( (unsigned int)dword_1403BFD08 > 4 )
  {
    v14 = (char *)a2 + 264;
    v12 = (const size_t *)"InteractiveControlManager::OnDeviceRemoval entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapBuffer<_UNICODE_STRING>>(
      (__int64)this,
      byte_14038D868,
      a3,
      a4,
      &v12,
      (unsigned __int16 **)&v14);
  }
  Device = InteractiveControlManager::FindDevice(this, 0, a2, &v13, 0LL);
  v10 = Device;
  if ( Device < 0 )
  {
    if ( (unsigned int)dword_1403BFD08 <= 2 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  Device = InteractiveControlManager::RemoveDevice(v7, (void **)v13);
  v10 = Device;
  if ( Device < 0 && (unsigned int)dword_1403BFD08 > 2 )
  {
LABEL_8:
    LODWORD(v13) = Device;
    v14 = "Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFD08,
      byte_14038D53F,
      v8,
      v9,
      (const size_t **)&v14,
      (__int64)&v13);
  }
LABEL_9:
  if ( (unsigned int)dword_1403BFD08 > 4 )
  {
    LODWORD(v13) = v10;
    v14 = "InteractiveControlManager::OnDeviceRemoval exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFD08,
      byte_14038D506,
      v8,
      v9,
      (const size_t **)&v14,
      (__int64)&v13);
  }
  return v10;
}
