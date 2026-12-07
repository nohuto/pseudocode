/*
 * XREFs of GreLockVisRgnSharedOrExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     GreLockVisRgn
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreLockVisRgnSharedOrExclusive(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rdi
  bool v5; // bl
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _BASEOBJECT *v15[5]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v16[5]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v4 = a1;
  if ( a2 )
  {
    DCOBJA::DCOBJA((DCOBJA *)v15, a2);
    if ( !v15[0] )
    {
      XDCOBJ::vAltUnlockNoNullSet(v15);
      PopThreadGuardedObject(v16);
      return 0LL;
    }
    v4 = *((_QWORD *)v15[0] + 6);
    v17 = v4;
    v5 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v17)
      && ((*((_DWORD *)v15[0] + 9) & 0x200) == 0
       || (**((_BYTE **)v15[0] + 122) & 1) != 0
       || (*((_DWORD *)v15[0] + 9) & 0x8000) != 0);
    XDCOBJ::vAltUnlockNoNullSet(v15);
    PopThreadGuardedObject(v16);
  }
  else
  {
    v17 = a1;
    v5 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v17);
  }
  *a3 = v5;
  if ( v5 )
  {
    v7 = *(_QWORD **)(W32GetSessionState(v6) + 88);
    GreAcquireSemaphoreShared<1,>(v7, v8, v9);
    GreAcquireSemaphoreShared<2,>(v7, v10, v11);
    GreAcquireSemaphoreShared<3,>(v7, v12, v13);
  }
  else
  {
    GreLockVisRgn(v4);
  }
  return 1LL;
}
