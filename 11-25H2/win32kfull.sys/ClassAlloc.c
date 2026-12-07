/*
 * XREFs of ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 * Callers:
 *     InternalRegisterClassEx
 *     ReferenceClass
 * Callees:
 *     ??$UserAllocateIsolatedType@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@@@YAPEAXXZ
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@@@YAXPEAX@Z
 *     DesktopAllocInternal
 */

_QWORD *__fastcall ClassAlloc(struct tagDESKTOP *a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // r8
  char *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // rax

  v2 = (unsigned int)a2;
  if ( !a1 )
  {
    v4 = (_QWORD *)UserAllocateIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>(0LL, a2);
    if ( !v4 )
    {
      return v4;
    }
    v9 = Win32AllocPoolZInit(v2, 1818456917LL);
    v4[1] = v9;
    if ( v9 )
    {
      v4[2] = 0LL;
      return v4;
    }
    goto LABEL_6;
  }
  v4 = (_QWORD *)UserAllocateIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>((__int64)a1, a2);
  if ( !v4 )
  {
    return 0LL;
  }
  v6 = (char *)DesktopAllocInternal((__int64)a1, v2, v5, 1);
  v4[1] = v6;
  if ( !v6 )
  {
LABEL_6:
    UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>(v4, v7);
    return 0LL;
  }
  v4[2] = &v6[-*((_QWORD *)a1 + 2)];
  return v4;
}
