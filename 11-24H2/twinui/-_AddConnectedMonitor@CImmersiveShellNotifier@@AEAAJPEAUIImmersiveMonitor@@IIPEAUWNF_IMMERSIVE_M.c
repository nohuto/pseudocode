/*
 * XREFs of ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18008B538
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18008B344 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellNotifier::_AddConnectedMonitor(
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a2,
        unsigned int a3,
        unsigned int a4,
        struct WNF_IMMERSIVE_MONITOR_DATA *a5,
        bool *a6)
{
  bool *v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rsi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rsi
  struct WNF_IMMERSIVE_MONITOR_DATA *v14; // r14
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  int v17; // [rsp+70h] [rbp+40h] BYREF
  int v18; // [rsp+78h] [rbp+48h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a3;
  *a6 = 0;
  if ( a3 >= a4 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    v11 = *(_QWORD *)a2;
    v17 = 0;
    v16 = 0LL;
    v18 = 0;
    if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(v11 + 48))(a2, &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v16) >= 0
          && (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v18) >= 0 )
        {
          v12 = v16;
          v13 = 3 * v8;
          *v6 = 1;
          v14 = a5;
          LODWORD(a6) = 0;
          *((_DWORD *)a5 + v13 + 1) = v12;
          *((_DWORD *)v14 + v13) = v18;
          *((_DWORD *)v14 + v13 + 2) = 0;
          if ( (*(int (__fastcall **)(_QWORD, struct IImmersiveMonitor *, bool **))(**((_QWORD **)this + 15) + 24LL))(
                 *((_QWORD *)this + 15),
                 a2,
                 &a6) >= 0
            && !(_DWORD)a6 )
          {
            *((_DWORD *)v14 + v13 + 2) = 1;
          }
        }
      }
    }
  }
  return v7;
}
