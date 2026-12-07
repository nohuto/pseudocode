/*
 * XREFs of bDfbSurfacesMigrated
 * Callers:
 *     pProcessDfbSurfaces2
 * Callees:
 *     _guard_dispatch_icall
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 *     MulFindDisplayDhsurfFromMetaSurf
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall bDfbSurfacesMigrated(__int64 a1, __int64 a2)
{
  int v4; // r11d
  unsigned int v5; // esi
  __int64 v6; // r12
  __int64 (__fastcall *v7)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD); // r10
  __int64 DisplayDhsurfFromMetaSurf; // r13
  __int64 v9; // rbx
  int v10; // r15d
  __int64 v11; // rax
  struct _BASEOBJECT *v12; // rcx
  _QWORD *i; // rdx
  _QWORD *v15; // rdx
  _QWORD *j; // rax
  __int64 v17; // rax
  _OWORD v18[2]; // [rsp+50h] [rbp-30h] BYREF
  struct _BASEOBJECT *v19; // [rsp+70h] [rbp-10h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD); // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v21; // [rsp+C8h] [rbp+48h]
  _QWORD *v22; // [rsp+D0h] [rbp+50h]

  if ( (*(_DWORD *)(a2 + 116) & 0x4000) == 0 && (*(_DWORD *)(a2 + 112) & 0x800000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 40);
    v5 = 0;
    if ( (v4 & 0x20000) != 0 )
    {
      for ( i = **(_QWORD ***)(a1 + 1784); i; i = (_QWORD *)*i )
      {
        if ( *(_DWORD *)(*(_QWORD *)(i[6] + 1776LL) + 32LL) != 1 )
        {
          return 0LL;
        }
      }
    }
    v6 = 0LL;
    if ( (*(_DWORD *)(a1 + 1808) & 0x8000000) != 0 )
    {
      goto LABEL_17;
    }
    v7 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD))(a1 + 3432);
    v20 = v7;
    if ( !v7 )
    {
      goto LABEL_17;
    }
    DisplayDhsurfFromMetaSurf = *(_QWORD *)(a2 + 24);
    if ( !_bittest((const signed __int32 *)(*(_QWORD *)(a2 + 48) + 40LL), 0x11u) )
    {
LABEL_7:
      v9 = *(_QWORD *)(a2 + 56);
      v10 = *(_DWORD *)(a2 + 120);
      v20 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD))(a2 + 568);
      if ( (v4 & 0x4000000) != 0 )
      {
        v15 = *(_QWORD **)(a1 + 1784);
        v22 = v15;
        for ( j = (_QWORD *)*v15; ; j = (_QWORD *)*v21 )
        {
          v21 = j;
          if ( !j || v6 )
          {
            break;
          }
          v15[13] = *(_QWORD *)(*(_QWORD *)(j[7] + 2568LL) + 240LL);
          v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64, _DWORD, _DWORD, _QWORD *))(a1 + 3432))(
                  *(_QWORD *)(a1 + 1784),
                  v9,
                  *(unsigned int *)(a2 + 96),
                  v10 | 0x10u,
                  DisplayDhsurfFromMetaSurf,
                  *(_DWORD *)(a2 + 124),
                  0,
                  &v20);
          v15 = v22;
          v6 = v17;
        }
      }
      else
      {
        v6 = v7(
               *(_QWORD *)(a1 + 1784),
               v9,
               *(unsigned int *)(a2 + 96),
               v10 | 0x10u,
               DisplayDhsurfFromMetaSurf,
               *(_DWORD *)(a2 + 124),
               0,
               &v20);
      }
      memset(v18, 0, sizeof(v18));
      PushThreadGuardedObject(
        v18,
        (__int64)v18,
        (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
      v11 = HmgShareLockCheck(v6, 5);
      v19 = (struct _BASEOBJECT *)v11;
      v12 = (struct _BASEOBJECT *)v11;
      if ( v11 )
      {
        *(_QWORD *)(a2 + 560) = v11;
        if ( (*(_DWORD *)(v11 + 116) & 0x2000) != 0 )
        {
          *(_DWORD *)(a2 + 116) |= 0x2000u;
        }
        *(_DWORD *)(v11 + 120) = v10;
        if ( (*(_DWORD *)(a1 + 40) & 0x20000) == 0 )
        {
          if ( (v10 & 1) != 0 )
          {
            *((_DWORD *)v19 + 29) |= 1u;
            *((_QWORD *)v19 + 71) = v20;
            *((_QWORD *)v19 + 72) = *(_QWORD *)(a2 + 576);
            *((_DWORD *)v19 + 31) = *(_DWORD *)(a2 + 124);
          }
          else if ( (v10 & 2) != 0 )
          {
            *((_DWORD *)v19 + 29) |= 8u;
          }
          *((_DWORD *)v19 + 28) |= 0x800000u;
          *((_DWORD *)v19 + 28) |= 0x4000000u;
          *((_DWORD *)v19 + 28) |= 0x4000u;
        }
        v12 = v19;
      }
      if ( v12 )
      {
        HmgDecrementShareReferenceCountEx(v12, 0LL);
      }
      PopThreadGuardedObject(v18);
LABEL_17:
      LOBYTE(v5) = v6 != 0;
      return v5;
    }
    DisplayDhsurfFromMetaSurf = MulFindDisplayDhsurfFromMetaSurf((__int64 *)((a2 + 24) & -(__int64)(a2 != 0)));
    if ( DisplayDhsurfFromMetaSurf )
    {
      v7 = v20;
      goto LABEL_7;
    }
  }
  return 0LL;
}
