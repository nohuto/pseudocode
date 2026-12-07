/*
 * XREFs of ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 * Callers:
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 *     xxxWindowFromPoint
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?LayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     PtInRect
 *     SizeBoxHwnd
 *     xxxSendTransformableMessage
 */

__int64 __fastcall xxxWindowHitTest2(__int64 a1, struct tagPOINT a2, int *a3, unsigned int a4)
{
  signed __int32 *v7; // rdi
  const signed __int32 *v8; // r14
  struct tagTHREADINFO **v9; // rsi
  __int64 *v10; // rbp
  __int64 *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  const signed __int32 *v14; // r8
  struct tagTHREADINFO *v15; // rax
  int v16; // ecx
  __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF
  struct tagPOINT v23; // [rsp+78h] [rbp+10h] BYREF

  v23 = a2;
  v7 = (signed __int32 *)a1;
  if ( !a1 )
  {
    return 0LL;
  }
  v8 = (const signed __int32 *)(a1 + 380);
  v9 = (struct tagTHREADINFO **)(a1 + 40);
  if ( (*(_DWORD *)(a1 + 380) & 0x40000000) == 0
    && ((*((_BYTE *)*v9 + 31) & 0x10) == 0 || !PtInRect((const RECT *)((char *)*v9 + 88), a2)) )
  {
    return 0LL;
  }
  if ( tagWND::PtOutsideClipRgnOrMaxClip((tagWND *)v7, &v23) )
  {
    return 0LL;
  }
  v10 = (__int64 *)v9;
  if ( (*((_BYTE *)*v9 + 26) & 8) != 0 )
  {
    if ( !LayerHitTest((struct tagWND *)v7, a2) )
    {
      return 0LL;
    }
    v8 = v7 + 95;
    v10 = (__int64 *)(v7 + 10);
  }
  v11 = (__int64 *)v9;
  if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v7) )
  {
    v11 = v10;
    if ( (a4 & 1) != 0 )
    {
      v15 = *v9;
      if ( (*((_BYTE *)*v9 + 31) & 0xC0) != 0x40 )
      {
        v16 = -2;
        goto LABEL_18;
      }
      return 0LL;
    }
  }
  v14 = v8;
  if ( !_bittest(v8, 0x1Eu) )
  {
    v13 = *v11;
    if ( (*(_BYTE *)(*v11 + 31) & 0x20) == 0 )
    {
      if ( PtInRect((const RECT *)(v13 + 104), a2) )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *((_QWORD *)v7 + 14));
        v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))xxxWindowHitTest)(
                *((_QWORD *)v7 + 14),
                a2,
                a3,
                a4);
        if ( v19 )
        {
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
          return v19;
        }
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
        v14 = v7 + 95;
      }
    }
  }
  LODWORD(v15) = *v14;
  if ( (*v14 & 0x40000000) != 0 || (v15 = PtiCurrent(v13, v12), *((struct tagTHREADINFO **)v7 + 2) != v15) )
  {
    v16 = 1;
  }
  else
  {
    LODWORD(v15) = xxxSendTransformableMessage((struct tagWND *)v7, 0x84u, 0LL, LOWORD(a2.x) | (LOWORD(v23.y) << 16), 0);
    v16 = (int)v15;
    if ( (_DWORD)v15 == -1 )
    {
      return 0LL;
    }
  }
LABEL_18:
  if ( a3 )
  {
    *a3 = v16;
  }
  v20 = *((_QWORD *)v7 + 5);
  LOBYTE(v15) = ~*(_BYTE *)(v20 + 26);
  if ( v16 == (((unsigned int)v15 >> 6) & 1 | 0x10) && (*(_BYTE *)(v20 + 30) & 4) == 0 )
  {
    v21 = SizeBoxHwnd((__int64)v7);
    if ( v21 )
    {
      v7 = (signed __int32 *)v21;
    }
  }
  return *(_QWORD *)v7;
}
