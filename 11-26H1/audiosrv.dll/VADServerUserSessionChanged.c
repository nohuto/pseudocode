/*
 * XREFs of VADServerUserSessionChanged
 * Callers:
 *     ?Invoke@SESSION_EVENT@@UEAAXXZ
 * Callees:
 *     ?ForEachEndpoint@CEndpointStoreCache@@QEAAJ$$QEAV?$function@$$A6AJAEAV?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@@Z@std@@@Z
 *     ?GetTsAudioProtocol@@YAIK@Z
 *     ?NotifySessionTerminate@AudioSessionManagerProvider@@YAXK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall VADServerUserSessionChanged(int a1, __int64 a2)
{
  DWORD v2; // edi
  unsigned int TsAudioProtocol; // r14d
  void *v6; // rcx
  _QWORD *v7; // rdx
  DWORD v9; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v11[7]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v12; // [rsp+68h] [rbp-18h]

  v2 = *(_DWORD *)(a2 + 4);
  if ( (unsigned int)IsTSSessionIdAudioProtocolSupported() )
  {
    TsAudioProtocol = GetTsAudioProtocol(v2);
    v10 = TsAudioProtocol;
    v9 = v2;
    v11[0] = off_180180330;
    v11[1] = &v9;
    v11[2] = &v10;
    v12 = v11;
    CEndpointStoreCache::ForEachEndpoint(v6, (__int64)v11);
    if ( v12 )
    {
      v7 = v11;
      LOBYTE(v7) = v12 != v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v7);
    }
    if ( g_pVolumeProvider )
    {
      (*(void (__fastcall **)(struct IVolumeProvider *, _QWORD, _QWORD))(*(_QWORD *)g_pVolumeProvider + 24LL))(
        g_pVolumeProvider,
        v2,
        TsAudioProtocol);
    }
    if ( a1 != 1 && a1 != 2 && a1 != 3 && a1 != 4 && a1 != 5 && a1 != 7 && a1 != 8 && a1 != 9 )
    {
      if ( a1 == 11 )
      {
        AudioSessionManagerProvider::NotifySessionTerminate((AudioSessionManagerProvider *)*(unsigned int *)(a2 + 4));
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_32ce4dc7c9983b06931fda24fcb0e8f4_Traceguids,
          a1);
      }
    }
  }
  return 0LL;
}
