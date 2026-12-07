/*
 * XREFs of ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

void __fastcall XEPALOBJ::vRemoveFromList(XEPALOBJ *this, struct XDCOBJ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 SessionState; // rax
  __int64 v12; // rax
  struct _BASEOBJECT *v13; // [rsp+20h] [rbp-50h] BYREF
  int v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h]
  int v17; // [rsp+40h] [rbp-30h]
  struct _BASEOBJECT *v18; // [rsp+48h] [rbp-28h] BYREF
  int v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  int v22; // [rsp+68h] [rbp-8h]

  if ( !XEPALOBJ::bIsPalDefault(this) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)a2 + 984LL);
    if ( v8 )
    {
      v16 = 0LL;
      v14 = 0;
      v17 = 0;
      v15 = *(_QWORD *)(((__int64 (*)(void))W32GetSessionState)() + 88);
      v10 = HmgShareLockEx(v8, 1, 4);
      v13 = (struct _BASEOBJECT *)v10;
      if ( v10 )
      {
        *(_QWORD *)(v10 + 992) = *(_QWORD *)(*(_QWORD *)a2 + 992LL);
      }
      XDCOBJ::vAltUnlockNoNullSet(&v13);
    }
    v9 = *(_QWORD *)(*(_QWORD *)a2 + 992LL);
    if ( v9 )
    {
      SessionState = W32GetSessionState(v5, v4, v6, v7, v13);
      v21 = 0LL;
      v19 = 0;
      v22 = 0;
      v20 = *(_QWORD *)(SessionState + 88);
      v12 = HmgShareLockEx(v9, 1, 4);
      v18 = (struct _BASEOBJECT *)v12;
      if ( v12 )
      {
        *(_QWORD *)(v12 + 984) = *(_QWORD *)(*(_QWORD *)a2 + 984LL);
      }
      XDCOBJ::vAltUnlockNoNullSet(&v18);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)this + 40LL) = *(_QWORD *)(*(_QWORD *)a2 + 984LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 56LL));
  }
  *(_QWORD *)(*(_QWORD *)a2 + 992LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)a2 + 984LL) = 0LL;
}
