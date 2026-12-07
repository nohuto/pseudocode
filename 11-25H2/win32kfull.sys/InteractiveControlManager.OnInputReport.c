/*
 * XREFs of ?OnInputReport@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@PEAXK@Z
 * Callers:
 *     EditionRimDeviceReadNotification
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 */

__int64 __fastcall InteractiveControlManager::OnInputReport(
        InteractiveControlManager *this,
        struct RawInputManagerDeviceObject *a2,
        CHAR *a3,
        __int64 a4)
{
  __int64 i; // r10
  InteractiveControlDevice *v6; // rcx
  int Input; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+30h] [rbp-18h] BYREF
  const size_t *v11; // [rsp+38h] [rbp-10h] BYREF

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 5 )
    {
      v8 = -1073741275;
      if ( (unsigned int)dword_1403BFD08 <= 2 )
      {
        return v8;
      }
      v10 = -1073741275;
      goto LABEL_12;
    }
    v6 = (InteractiveControlDevice *)*((_QWORD *)this + i + 5);
    if ( v6 )
    {
      if ( *(struct RawInputManagerDeviceObject **)v6 == a2 || !*((_DWORD *)v6 + 2) )
      {
        break;
      }
    }
  }
  Input = InteractiveControlDevice::QueueAndGenerateInput(v6, a3, (unsigned int)a4, a4);
  v8 = Input;
  if ( Input < 0 && (unsigned int)dword_1403BFD08 > 2 )
  {
    v10 = Input;
LABEL_12:
    v11 = (const size_t *)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFD08,
      byte_14038D53F,
      (__int64)a3,
      a4,
      &v11,
      (__int64)&v10);
  }
  return v8;
}
