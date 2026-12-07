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
  __int64 v10; // rdx
  struct tagTHREADINFO **v11; // rbp
  struct tagTHREADINFO **v12; // r15
  const signed __int32 *v13; // r8
  struct tagTHREADINFO *v14; // rax
  int v15; // ecx
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF
  struct tagPOINT v22; // [rsp+78h] [rbp+10h] BYREF

  v22 = a2;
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
  if ( tagWND::PtOutsideClipRgnOrMaxClip((tagWND *)v7, &v22) )
  {
    return 0LL;
  }
  v11 = v9;
  if ( (*((_BYTE *)*v9 + 26) & 8) != 0 )
  {
    if ( !LayerHitTest((struct tagWND *)v7, a2) )
    {
      return 0LL;
    }
    v8 = v7 + 95;
    v11 = (struct tagTHREADINFO **)(v7 + 10);
  }
  v12 = v9;
  if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v7, v10) )
  {
    v12 = v11;
    if ( (a4 & 1) != 0 )
    {
      v14 = *v9;
      if ( (*((_BYTE *)*v9 + 31) & 0xC0) != 0x40 )
      {
        v15 = -2;
        goto LABEL_18;
      }
      return 0LL;
    }
  }
  v13 = v8;
  if ( !_bittest(v8, 0x1Eu) && (*((_BYTE *)*v12 + 31) & 0x20) == 0 && PtInRect((const RECT *)((char *)*v12 + 104), a2) )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *((_QWORD *)v7 + 14));
    v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))xxxWindowHitTest)(*((_QWORD *)v7 + 14), a2, a3, a4);
    if ( v18 )
    {
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
      return v18;
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
    v13 = v7 + 95;
  }
  LODWORD(v14) = *v13;
  if ( (*v13 & 0x40000000) != 0 || (v14 = PtiCurrent(), *((struct tagTHREADINFO **)v7 + 2) != v14) )
  {
    v15 = 1;
  }
  else
  {
    LODWORD(v14) = xxxSendTransformableMessage((_DWORD)v7, 132, 0, LOWORD(a2.x) | (LOWORD(v22.y) << 16), 0);
    v15 = (int)v14;
    if ( (_DWORD)v14 == -1 )
    {
      return 0LL;
    }
  }
LABEL_18:
  if ( a3 )
  {
    *a3 = v15;
  }
  v19 = *((_QWORD *)v7 + 5);
  LOBYTE(v14) = ~*(_BYTE *)(v19 + 26);
  if ( v15 == (((unsigned int)v14 >> 6) & 1 | 0x10) && (*(_BYTE *)(v19 + 30) & 4) == 0 )
  {
    v20 = SizeBoxHwnd((__int64)v7);
    if ( v20 )
    {
      v7 = (signed __int32 *)v20;
    }
  }
  return *(_QWORD *)v7;
}
