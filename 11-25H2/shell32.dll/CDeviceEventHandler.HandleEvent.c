/*
 * XREFs of ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z
 *     ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?PublishDeviceIDWnf@@YAJPEBG0@Z
 *     DPA_Create
 *     DPA_InsertPtr
 *     WPP_SF_S
 *     WPP_SF_SS
 */

__int64 __fastcall CDeviceEventHandler::HandleEvent(
        CDeviceEventHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  _UNKNOWN **v8; // rcx
  int Instance; // ebx
  int v10; // r8d
  int v11; // esi
  struct _DPA *v12; // rax
  LPVOID *v13; // rdi
  unsigned __int16 *v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+30h] [rbp-28h]
  void *p; // [rsp+60h] [rbp+8h] BYREF

  PublishDeviceIDWnf(a4, a2);
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Bu,
      (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
      a4,
      a2);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( a3 && *a3 && v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
  {
    WPP_SF_S((__int64)v8[2], 0x2Cu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids, a3);
  }
  Instance = 0;
  if ( !*((_DWORD *)this + 10) && !*((_DWORD *)this + 11) )
  {
    v10 = *((_DWORD *)this + 12);
    v15 = (unsigned __int16 *)*((_QWORD *)this + 2);
    p = 0LL;
    Instance = CDeviceEventInfo::CreateInstance(
                 (const struct _GUID *)((char *)this + 24),
                 a2,
                 v10,
                 a4,
                 v15,
                 (struct CDeviceEventInfo **)&p);
    if ( Instance >= 0 )
    {
      v11 = 0;
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
      v12 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
      if ( !CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
      {
        v12 = DPA_Create(4);
        CDeviceEventHandler::s_dpaDeviceInterfaceEvents = v12;
      }
      v13 = (LPVOID *)p;
      Instance = -2147024882;
      if ( v12 )
      {
        if ( DPA_InsertPtr(v12, 0x7FFFFFFF, p) == -1 )
        {
          if ( !CDeviceEventHandler::s_dpaDeviceInterfaceEvents
            || !*(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
          {
            CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
          }
        }
        else
        {
          Instance = 0;
          v13 = 0LL;
          LOBYTE(v11) = CDeviceEventHandler::s_dwThreadIDQueueOwner == 0;
        }
      }
      LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
      if ( v11 )
      {
        LODWORD(v16) = 16;
        if ( !(unsigned int)SHQueueUserWorkItem(
                              (__int64)CDeviceEventHandler::s_ProcessDeviceEvents,
                              0LL,
                              0LL,
                              0LL,
                              0LL,
                              0LL,
                              v16) )
        {
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
          if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
          {
            CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
          }
          LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        }
      }
      if ( v13 )
      {
        CDeviceEventInfo::`scalar deleting destructor'(v13, 1);
      }
    }
  }
  return (unsigned int)Instance;
}
