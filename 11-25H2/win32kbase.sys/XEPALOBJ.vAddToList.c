/*
 * XREFs of ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

void __fastcall XEPALOBJ::vAddToList(XEPALOBJ *this, struct XDCOBJ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  struct _BASEOBJECT *v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+40h] [rbp-18h]

  if ( XEPALOBJ::bIsPalDefault(this) )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 984LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)a2 + 992LL) = 0LL;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)this + 56LL));
    *(_QWORD *)(*(_QWORD *)a2 + 984LL) = *(_QWORD *)(*(_QWORD *)this + 40LL);
    v7 = *(_QWORD *)this;
    *(_QWORD *)(*(_QWORD *)this + 40LL) = **(_QWORD **)a2;
    *(_QWORD *)(*(_QWORD *)a2 + 992LL) = 0LL;
    v8 = *(_QWORD *)(*(_QWORD *)a2 + 984LL);
    if ( v8 )
    {
      v13 = 0LL;
      v11 = 0;
      v14 = 0;
      v12 = *(_QWORD *)(W32GetSessionState(v7, v4, v5, v6, v10) + 88);
      v9 = HmgShareLockEx(v8, 1, 4);
      v10 = (struct _BASEOBJECT *)v9;
      if ( v9 )
      {
        *(_QWORD *)(v9 + 992) = **(_QWORD **)a2;
      }
      XDCOBJ::vAltUnlockNoNullSet(&v10);
    }
  }
}
