/*
 * XREFs of ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1803AFDDC
 * Callers:
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1803AFC6C (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B1B60 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z @ 0x1803AEFD4 (-SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_HandleProjectConnectionStateChanged(DevicesUI *this)
{
  _WORD *v1; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // r9d
  char v10; // r8
  char v11; // dl
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+38h] [rbp+10h] BYREF

  v1 = (_WORD *)*((_QWORD *)this + 95);
  if ( v1 && *v1 )
    return;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 48LL))(*((_QWORD *)this + 94)) - 1;
  if ( !v3 )
  {
    v9 = 9555;
    goto LABEL_23;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v9 = 9556;
LABEL_16:
    v10 = 1;
LABEL_17:
    v11 = 0;
LABEL_24:
    DevicesUI::SetProjectionDeviceStatusForTrackedConnection(this, v11, v10, v9);
    return;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 328LL))(*((_QWORD *)this + 29));
    return;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = 0;
    v10 = 0;
    goto LABEL_17;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = 9557;
LABEL_23:
    v10 = 1;
    v11 = 1;
    goto LABEL_24;
  }
  if ( v7 == 1 )
  {
    v8 = *((_QWORD *)this + 94);
    v12 = 0;
    v13 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *, int *))(*(_QWORD *)v8 + 64LL))(v8, &v12, &v13) >= 0 )
    {
      if ( v12 < 4 )
      {
        v9 = 9560;
      }
      else if ( v12 == 4 )
      {
        v9 = 9565;
      }
      else
      {
        if ( v12 != 5 )
          return;
        v9 = 9558;
      }
      goto LABEL_16;
    }
  }
}
