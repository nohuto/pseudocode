/*
 * XREFs of ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x18025FFF8
 * Callers:
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025FA20 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsAOAC@@YA_NXZ @ 0x18025F8E8 (-IsAOAC@@YA_NXZ.c)
 *     ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802601AC (-_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_SetAsAlarmApp(const unsigned __int16 **this, int a2)
{
  int v3; // edi
  HRESULT v5; // ebx
  int v7; // [rsp+70h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+20h] BYREF

  ppv = 0LL;
  v3 = 1;
  v7 = 1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v5 = CAddToLockScreenOperation::_ShowContentionDialog((CAddToLockScreenOperation *)this, this[3], &v7);
      if ( v5 < 0 )
        goto LABEL_9;
      v3 = v7;
      if ( v7 )
      {
LABEL_8:
        v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, this[3]);
        *((_DWORD *)this + 3) = 2 - (IsAOAC() != 0);
        goto LABEL_9;
      }
      *((_DWORD *)this + 3) = 0;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const unsigned __int16 *, int, _DWORD))(*(_QWORD *)ppv + 32LL))(
             ppv,
             2LL,
             0LL,
             this[3],
             -1,
             0);
      if ( v5 < 0 )
        goto LABEL_9;
    }
    if ( v3 )
      goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
