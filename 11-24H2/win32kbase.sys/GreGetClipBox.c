/*
 * XREFs of GreGetClipBox
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?QuickInitXform@DC@@QEAA?AVEXFORMOBJ@@K@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     bCvtPts1
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreGetClipBox(HDC a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  __int64 v6; // r9
  DC *v7; // r10
  struct REGION *v8; // rax
  DC *v9; // r10
  __int128 v10; // xmm0
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rax
  DC *v15; // rsi
  DC *v17; // rcx
  int v18; // eax
  int v19; // ecx
  struct REGION *v20; // [rsp+20h] [rbp-E0h] BYREF
  DC *v21[5]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v23[4]; // [rsp+78h] [rbp-88h] BYREF
  char v24; // [rsp+98h] [rbp-68h]
  _BYTE v25[144]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+168h] [rbp+68h] BYREF

  v5 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v21, a1);
  if ( v21[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v25);
    v5 = 1;
    if ( !(unsigned int)DEVLOCKOBJ::bLock((DEVLOCKOBJ *)v25, (_ERESOURCE ***)v21, 1LL, v6) )
    {
      v17 = v21[0];
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      if ( *((_QWORD *)v17 + 62) )
      {
        v5 = DC::bInFullScreen(v17);
      }
      goto LABEL_14;
    }
    if ( DC::prgnRao(v21[0]) )
    {
      v8 = DC::prgnRao(v7);
    }
    else
    {
      v8 = DC::prgnVisSnap(v7);
    }
    v10 = *(_OWORD *)((char *)v8 + 52);
    v20 = v8;
    *(_OWORD *)a2 = v10;
    v11 = *(_DWORD *)(a2 + 8);
    if ( *(_DWORD *)a2 >= v11 || (v12 = *(_DWORD *)(a2 + 4), v13 = *(_DWORD *)(a2 + 12), v12 >= v13) )
    {
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
LABEL_13:
      v5 = RGNOBJ::iComplexity((RGNOBJ *)&v20);
LABEL_14:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25);
      goto LABEL_15;
    }
    v14 = *((_DWORD *)v9 + 10) & 1;
    *(_DWORD *)a2 -= *((_DWORD *)v9 + 2 * v14 + 254);
    *(_DWORD *)(a2 + 8) = v11 - *((_DWORD *)v9 + 2 * v14 + 254);
    *(_DWORD *)(a2 + 4) = v12 - *((_DWORD *)v9 + 2 * v14 + 255);
    *(_DWORD *)(a2 + 12) = v13 - *((_DWORD *)v9 + 2 * v14 + 255);
    if ( !a3 )
    {
LABEL_12:
      if ( (*(_DWORD *)(*((_QWORD *)v9 + 122) + 108LL) & 1) != 0 )
      {
        v18 = *(_DWORD *)a2;
        v19 = *(_DWORD *)(a2 + 8);
        if ( *(_DWORD *)a2 > v19 )
        {
          *(_DWORD *)a2 = v19;
          *(_DWORD *)(a2 + 8) = v18;
        }
      }
      goto LABEL_13;
    }
    DC::QuickInitXform((__int64)v9, &v26, -2147482622);
    if ( v26 )
    {
      v9 = v21[0];
      v15 = v21[0];
      if ( (*(_BYTE *)(v26 + 32) & 0x43) != 0x43 )
      {
        if ( !(unsigned int)bCvtPts1(v26, a2, 2LL) )
        {
          goto LABEL_11;
        }
        v9 = v21[0];
      }
      if ( (*(_BYTE *)(*((_QWORD *)v15 + 122) + 108LL) & 1) != 0 )
      {
        ++*(_DWORD *)a2;
        ++*(_DWORD *)(a2 + 8);
      }
      goto LABEL_12;
    }
LABEL_11:
    v9 = v21[0];
    goto LABEL_12;
  }
LABEL_15:
  if ( v24 )
  {
    XDCOBJ::vUnlockNoNullSet(v21);
  }
  v21[0] = 0LL;
  PopThreadGuardedObject(v23);
  XDCOBJ::vUnlockNoNullSet(v21);
  PopThreadGuardedObject(v22);
  return v5;
}
