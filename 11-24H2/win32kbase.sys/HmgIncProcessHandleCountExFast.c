/*
 * XREFs of HmgIncProcessHandleCountExFast
 * Callers:
 *     HmgAllocFast
 *     HmgIncProcessHandleCountEx
 *     HmgInsertObjectInternal
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?GetW32ProcessFromId@@YAPEAU_W32PROCESS@@KPEAPEAU_EPROCESS@@@Z
 *     ?HmgpIncProcessHandleCountEx@@YAXPEAU_W32PROCESS@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     _tlgKeywordOn
 */

__int64 __fastcall HmgIncProcessHandleCountExFast(_DWORD *a1, int a2, int a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  struct _W32PROCESS *W32ProcessFromId; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  _ERESOURCE *v14; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+68h] [rbp+10h] BYREF
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  v5 = 1;
  if ( a2 && a2 != -2147483630 )
  {
    Object = 0LL;
    W32ProcessFromId = GetW32ProcessFromId(a2, (struct _EPROCESS **)&Object);
    if ( W32ProcessFromId )
    {
      v14 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
      GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v6, v14);
      if ( a3 || (v9 = *((unsigned int *)W32ProcessFromId + 15), (int)v9 < a1[554]) )
      {
        HmgpIncProcessHandleCountEx(W32ProcessFromId);
      }
      else
      {
        v10 = *((_DWORD *)W32ProcessFromId + 69);
        v5 = 0;
        if ( (v10 & 8) == 0 )
        {
          *((_DWORD *)W32ProcessFromId + 69) = v10 | 8;
          if ( (unsigned int)dword_1402AD018 > 5 && tlgKeywordOn((__int64)&dword_1402AD018, 0x400000000000LL) )
          {
            v13 = 0x1000000LL;
            v15 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              (__int64)&dword_1402AD018,
              byte_140286438,
              v9,
              v11,
              (__int64)&v15,
              (__int64)&v13);
          }
        }
      }
      SEMOBJ<20>::vUnlock(&v14, v8, v9);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  return v5;
}
