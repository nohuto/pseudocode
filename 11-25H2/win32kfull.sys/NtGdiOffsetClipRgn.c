/*
 * XREFs of NtGdiOffsetClipRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiOffsetClipRgn(__int64 a1, int a2, int a3)
{
  __int64 v5; // rdx
  DC *v6; // rax
  __int64 v7; // rcx
  struct REGION *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int sizeScan; // eax
  __int64 v13; // rdx
  _DWORD v14[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-D0h] BYREF
  DC *v17[5]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v19[32]; // [rsp+90h] [rbp-78h] BYREF
  char v20; // [rsp+B0h] [rbp-58h]
  _BYTE v21[144]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v22; // [rsp+170h] [rbp+68h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v17, a1);
  if ( !v17[0] )
  {
    EngSetLastError(6u);
    if ( v20 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
    }
    v17[0] = 0LL;
    PopThreadGuardedObject((__int64)v19);
    DCOBJ::~DCOBJ((DCOBJ *)v17);
    return 0LL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v21);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v21, (__int64)v17, 1LL) )
  {
    goto LABEL_12;
  }
  v6 = v17[0];
  v7 = *((_QWORD *)v17[0] + 20);
  v15 = v7;
  if ( v7 )
  {
    if ( *(_DWORD *)(v7 + 76) > 1u )
    {
      sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(v7 + 24));
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v22, sizeScan);
      if ( !v22 )
      {
        EngSetLastError(8u);
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v21, v13);
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v17);
        return 0LL;
      }
      RGNOBJ::vCopy((__int64)&v22, (__int64)&v15);
      ++*(_DWORD *)(v22 + 76);
      --*(_DWORD *)(v15 + 76);
      *((_QWORD *)v17[0] + 20) = v22;
      v6 = v17[0];
    }
    v14[0] = a2;
    v14[1] = a3;
    DC::QuickInitXform((__int64)v6, (__int64)v16, 2147484164LL);
    if ( ((*(_DWORD *)(v16[0] + 32LL) & 2) != 0
       || (unsigned __int8)EXFORMOBJ::bXform((__int64)v16, (__int64)v14, (__int64)v14, 1LL))
      && (unsigned int)RGNOBJ::bOffset((__int64)&v15, (__int64)v14) )
    {
      DC::bTightenRao(v17[0]);
      v8 = DC::prgnVisSnap(v17[0]);
      DC::vUpdate_VisRect((__int64)v17[0], (__int64)v8);
      v9 = RGNOBJ::iComplexity((RGNOBJ *)&v15);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v21, v10);
      if ( v20 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
      }
      v17[0] = 0LL;
      PopThreadGuardedObject((__int64)v19);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
      PopThreadGuardedObject((__int64)v18);
      return v9;
    }
    EngSetLastError(0x3EBu);
LABEL_12:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v21, v5);
    if ( v20 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
    }
    v17[0] = 0LL;
    PopThreadGuardedObject((__int64)v19);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
    PopThreadGuardedObject((__int64)v18);
    return 0LL;
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v21, v5);
  if ( v20 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
  }
  v17[0] = 0LL;
  PopThreadGuardedObject((__int64)v19);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
  PopThreadGuardedObject((__int64)v18);
  return 2LL;
}
