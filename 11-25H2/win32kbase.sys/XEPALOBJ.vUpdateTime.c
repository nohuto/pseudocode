/*
 * XREFs of ?vUpdateTime@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ?bSetMagicColor@@YAHAEAVPDEVOBJ@@VXEPALOBJ@@KT_PAL_ULONG@@@Z
 *     vMatchAPal
 * Callees:
 *     <none>
 */

void __fastcall XEPALOBJ::vUpdateTime(XEPALOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  signed __int32 v5; // ecx
  __int64 v6; // rdx

  v5 = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 3672LL));
  *(_DWORD *)(*(_QWORD *)this + 32LL) = v5;
  v6 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  if ( v6 != *(_QWORD *)this )
  {
    *(_DWORD *)(v6 + 32) = v5;
  }
}
