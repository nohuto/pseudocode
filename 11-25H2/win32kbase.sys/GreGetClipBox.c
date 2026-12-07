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

__int64 __fastcall GreGetClipBox(HDC a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  DC *v14; // r10
  struct REGION *v15; // rax
  DC *v16; // r10
  __int128 v17; // xmm0
  int v18; // edx
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // rax
  DC *v22; // rsi
  DC *v24; // rcx
  int v25; // eax
  int v26; // ecx
  struct REGION *v27; // [rsp+20h] [rbp-E0h] BYREF
  DC *v28[5]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v29[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v30[4]; // [rsp+78h] [rbp-88h] BYREF
  char v31; // [rsp+98h] [rbp-68h]
  _BYTE v32[144]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+168h] [rbp+68h] BYREF

  v5 = a3;
  v6 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v28, a1, a3, a4);
  if ( v28[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v32, v7, v8, v9);
    v6 = 1;
    if ( !(unsigned int)DEVLOCKOBJ::bLock((DEVLOCKOBJ *)v32, (_ERESOURCE ***)v28, 1LL, v10) )
    {
      v24 = v28[0];
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      if ( *((_QWORD *)v24 + 62) )
      {
        v6 = DC::bInFullScreen(v24);
      }
      goto LABEL_14;
    }
    if ( DC::prgnRao(v28[0]) )
    {
      v15 = DC::prgnRao(v14);
    }
    else
    {
      v15 = DC::prgnVisSnap(v14);
    }
    v17 = *(_OWORD *)((char *)v15 + 52);
    v27 = v15;
    *(_OWORD *)a2 = v17;
    v18 = *(_DWORD *)(a2 + 8);
    if ( *(_DWORD *)a2 >= v18 || (v19 = *(_DWORD *)(a2 + 4), v20 = *(_DWORD *)(a2 + 12), v19 >= v20) )
    {
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
LABEL_13:
      v6 = RGNOBJ::iComplexity((RGNOBJ *)&v27);
LABEL_14:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v32, v11, v12, v13);
      goto LABEL_15;
    }
    v21 = *((_DWORD *)v16 + 10) & 1;
    *(_DWORD *)a2 -= *((_DWORD *)v16 + 2 * v21 + 254);
    *(_DWORD *)(a2 + 8) = v18 - *((_DWORD *)v16 + 2 * v21 + 254);
    *(_DWORD *)(a2 + 4) = v19 - *((_DWORD *)v16 + 2 * v21 + 255);
    *(_DWORD *)(a2 + 12) = v20 - *((_DWORD *)v16 + 2 * v21 + 255);
    if ( !v5 )
    {
LABEL_12:
      if ( (*(_DWORD *)(*((_QWORD *)v16 + 122) + 108LL) & 1) != 0 )
      {
        v25 = *(_DWORD *)a2;
        v26 = *(_DWORD *)(a2 + 8);
        if ( *(_DWORD *)a2 > v26 )
        {
          *(_DWORD *)a2 = v26;
          *(_DWORD *)(a2 + 8) = v25;
        }
      }
      goto LABEL_13;
    }
    DC::QuickInitXform((__int64)v16, &v33, 2147484674LL);
    if ( v33 )
    {
      v16 = v28[0];
      v22 = v28[0];
      if ( (*(_BYTE *)(v33 + 32) & 0x43) != 0x43 )
      {
        if ( !(unsigned int)bCvtPts1(v33, a2, 2LL) )
        {
          goto LABEL_11;
        }
        v16 = v28[0];
      }
      if ( (*(_BYTE *)(*((_QWORD *)v22 + 122) + 108LL) & 1) != 0 )
      {
        ++*(_DWORD *)a2;
        ++*(_DWORD *)(a2 + 8);
      }
      goto LABEL_12;
    }
LABEL_11:
    v16 = v28[0];
    goto LABEL_12;
  }
LABEL_15:
  if ( v31 )
  {
    XDCOBJ::vUnlockNoNullSet(v28);
  }
  v28[0] = 0LL;
  PopThreadGuardedObject(v30);
  XDCOBJ::vUnlockNoNullSet(v28);
  PopThreadGuardedObject(v29);
  return v6;
}
