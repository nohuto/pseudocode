/*
 * XREFs of IppCleanupModules @ 0x14025D84C
 * Callers:
 *     IppCleanupProtocolManager @ 0x1401758F0 (IppCleanupProtocolManager.c)
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     WPP_SF_s @ 0x140174BC4 (WPP_SF_s_ea_140174BC4.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppCleanupModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 *v8; // rbx

  result = (unsigned int)(a2 - 1);
  v6 = (int)result;
  if ( (int)result >= 0 )
  {
    v8 = (__int64 *)(a1 + 48LL * (int)result + 40);
    do
    {
      if ( (a3 & *(_DWORD *)(v8 - 5)) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
            (const char *)*(v8 - 4));
        }
        result = *v8;
        if ( *v8 )
          result = ((__int64 (__fastcall *)(__int64))result)(a4);
      }
      v8 -= 6;
      --v6;
    }
    while ( v6 >= 0 );
  }
  return result;
}
