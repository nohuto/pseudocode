/*
 * XREFs of ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802631D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C33C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x180263878 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x180263AA8 (McTemplateU0jz_EventWriteTransfer.c)
 */

__int64 __fastcall CLockScreenCallBroker::SetCallTitle(CLockScreenCallBroker *this, const struct _GUID *a2, char *a3)
{
  __int64 v5; // r11
  unsigned int v6; // ebx
  int v7; // ecx
  __int64 v8; // r11
  int *v9; // r8
  int v10; // ett
  __int64 v11; // rdx
  __int64 v12; // rcx

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), a2)
    && *(_QWORD *)(v5 + 168) )
  {
    v6 = 0;
    v7 = **(_DWORD **)(v5 + 168);
    if ( !(_WORD)v7 || !HIWORD(v7) )
    {
      v6 = 1;
      if ( (_WORD)v7 == 1 || HIWORD(v7) == 1 )
        v6 = 2;
    }
    if ( (int)StringCchCopyW((char *)(*(_QWORD *)(v5 + 168) + 20LL + ((unsigned __int64)v6 << 9)), 256LL, a3) >= 0 )
    {
      v9 = *(int **)(v8 + 168);
      _m_prefetchw(v9);
      do
        v10 = *v9;
      while ( v10 != _InterlockedCompareExchange(v9, v6 | (HIWORD(*v9) << 16), *v9) );
      SetEvent(*(HANDLE *)(v8 + 152));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
        McTemplateU0jz_EventWriteTransfer(v12, v11, a2, a3);
    }
  }
  return 0LL;
}
