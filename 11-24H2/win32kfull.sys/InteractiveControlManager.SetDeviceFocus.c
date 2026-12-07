/*
 * XREFs of ?SetDeviceFocus@InteractiveControlManager@@QEAAJKW4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEAUtagWND@@@Z
 * Callers:
 *     ?UpdateInputTarget@InteractiveControlDevice@@QEAAPEAUtagWND@@I@Z
 *     NtUserSetInteractiveControlFocus
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 */

__int64 __fastcall InteractiveControlManager::SetDeviceFocus(__int64 a1, int a2, __int64 a3, struct tagWND *a4)
{
  unsigned int v5; // r15d
  __int64 *v8; // rdi
  __int64 v9; // r12
  __int64 v10; // rcx
  int v12; // [rsp+40h] [rbp-20h] BYREF
  struct tagWND *v13; // [rsp+48h] [rbp-18h] BYREF
  const size_t *v14[2]; // [rsp+50h] [rbp-10h] BYREF
  int v15; // [rsp+98h] [rbp+38h] BYREF

  v5 = a3;
  if ( (unsigned int)dword_1403BECD0 > 4 )
  {
    v12 = a2;
    v14[0] = (const size_t *)"InteractiveControlManager::SetDeviceFocus entry";
    v13 = a4;
    v15 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      a1,
      byte_14038C787,
      a3,
      (__int64)a4,
      v14,
      (__int64)&v12,
      (__int64)&v15,
      (__int64)&v13);
  }
  v8 = (__int64 *)(a1 + 40);
  v9 = 5LL;
  do
  {
    v10 = *v8;
    if ( *v8 && (!a2 || a2 == *(_DWORD *)(v10 + 8)) )
    {
      InteractiveControlDevice::SetFocus(v10, a4, v5, 1);
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  if ( !a2 )
  {
    v14[0] = (const size_t *)a1;
    v14[1] = (const size_t *)a4;
    HMAssignmentLock((__int64)v14, 0LL);
    *(_DWORD *)(a1 + 8) = v5;
  }
  if ( (unsigned int)dword_1403BECD0 > 4 )
  {
    v15 = 0;
    v14[0] = (const size_t *)"InteractiveControlManager::SetDeviceFocus exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BECD0,
      byte_14038C4F8,
      a3,
      (__int64)a4,
      v14,
      (__int64)&v15);
  }
  return 0LL;
}
