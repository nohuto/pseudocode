/*
 * XREFs of GrePolylineTo
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrePolylineTo(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdi
  POINTL *v5; // rcx
  POINTL v6; // rdx
  int v7; // ebx
  int v8; // ebx
  bool v9; // zf
  unsigned int v10; // ebx
  __int64 *v11; // rax
  POINTL *v12; // r9
  __int64 v13; // r8
  __int64 v14; // rax
  POINTL *v16[5]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v18[32]; // [rsp+78h] [rbp-88h] BYREF
  char v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-58h] BYREF
  bool v22; // [rsp+B0h] [rbp-50h]
  _QWORD v23[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v24; // [rsp+D0h] [rbp-30h]
  int *v25; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-18h]
  _BYTE v27[64]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v28[560]; // [rsp+170h] [rbp+70h] BYREF

  v4 = a3;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v16, a1);
  v5 = v16[0];
  if ( !v16[0] || (v16[0][4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
LABEL_18:
    if ( v19 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v16);
    }
    v16[0] = 0LL;
    PopThreadGuardedObject((__int64)v18);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v16);
    PopThreadGuardedObject((__int64)v17);
    return 0LL;
  }
  v6 = v16[0][122];
  v7 = *(_DWORD *)(*(_QWORD *)&v6 + 152LL);
  if ( (v7 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v16[0], *(_QWORD *)(*(_QWORD *)&v6 + 160LL));
    v5 = v16[0];
  }
  if ( (v7 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v5, *(_QWORD *)(*(_QWORD *)&v5[122] + 168LL));
    v5 = v16[0];
  }
  if ( (_DWORD)v4 )
  {
    v8 = *(_DWORD *)(*(_QWORD *)&v5[122] + 208LL);
    DC::QuickInitXform((__int64)v5, (__int64)&v20, 516LL);
    v9 = v8 == 2;
    v21 = v20;
    v10 = 1;
    v22 = !v9;
    PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&v25, (struct XDCOBJ *)v16, 1);
    if ( v26 )
    {
      v23[0] = a2;
      v24 = 0;
      v23[1] = v4;
      v23[2] = 0LL;
      if ( (unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)&v25, (__int64)&v21, (__int64)v23, (unsigned int)v4) )
      {
        if ( (*(_DWORD *)(v26 + 72) & 1) != 0 )
        {
          v11 = (__int64 *)(v26 + 64);
        }
        else
        {
          v11 = (__int64 *)(*(_QWORD *)(v26 + 40)
                          + 8 * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(v26 + 40) + 20LL) - 1) + 3LL));
        }
        v12 = v16[0];
        v13 = (unsigned int)(v4 - 1);
        v14 = *v11;
        *(_DWORD *)(*(_QWORD *)&v16[0][122] + 152LL) &= 0xFFFFFCFF;
        *(_DWORD *)(*(_QWORD *)&v12[122] + 216LL) = *(_DWORD *)(a2 + 8 * v13);
        *(_DWORD *)(*(_QWORD *)&v12[122] + 220LL) = *(_DWORD *)(a2 + 8 * v13 + 4);
        *(_QWORD *)(*(_QWORD *)&v12[122] + 8LL) = v14;
        if ( (v16[0][31].x & 1) == 0
          && !(unsigned int)EPATHOBJ_bStrokeAndOrFill(&v25, v16, (LINEATTRS *)&v16[0][26], (XFORMOBJ *)&v21, 1u) )
        {
          v10 = 0;
        }
        EPATHOBJ::vUnlock((__int64)&v25);
        PATH_CORE::~PATH_CORE((__int64)v28);
        CAutoTGO::vUnguard((CAutoTGO *)v27);
        if ( v19 )
        {
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v16);
        }
        v16[0] = 0LL;
        PopThreadGuardedObject((__int64)v18);
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v16);
        PopThreadGuardedObject((__int64)v17);
        return v10;
      }
    }
    else
    {
      EngSetLastError(8u);
    }
    EPATHOBJ::vUnlock((__int64)&v25);
    PATH_CORE::~PATH_CORE((__int64)v28);
    CAutoTGO::vUnguard((CAutoTGO *)v27);
    goto LABEL_18;
  }
  if ( v19 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v16);
  }
  v16[0] = 0LL;
  PopThreadGuardedObject((__int64)v18);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v16);
  PopThreadGuardedObject((__int64)v17);
  return 1LL;
}
