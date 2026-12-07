/*
 * XREFs of OffsetWindow
 * Callers:
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     OffsetChildren
 * Callees:
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DwmChildRectChange
 *     FindSpb
 *     UpdateSprite
 */

__int64 __fastcall OffsetWindow(tagWND *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned __int64 v6; // rcx
  HRGN ExplicitClipRgn; // rax
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rdx
  const struct tagTHREADINFO *v11; // rax
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // r8
  __int64 **Spb; // rax
  struct tagPOINT v16; // [rsp+70h] [rbp+8h] BYREF

  v4 = a3;
  v5 = a2;
  *(_DWORD *)(*((_QWORD *)this + 5) + 88LL) += a2;
  *(_DWORD *)(*((_QWORD *)this + 5) + 96LL) += a2;
  *(_DWORD *)(*((_QWORD *)this + 5) + 92LL) += a3;
  *(_DWORD *)(*((_QWORD *)this + 5) + 100LL) += a3;
  *(_DWORD *)(*((_QWORD *)this + 5) + 104LL) += a2;
  *(_DWORD *)(*((_QWORD *)this + 5) + 112LL) += a2;
  *(_DWORD *)(*((_QWORD *)this + 5) + 108LL) += a3;
  *(_DWORD *)(*((_QWORD *)this + 5) + 116LL) += a3;
  v6 = *(_QWORD *)(*((_QWORD *)this + 5) + 136LL);
  if ( v6 > 1 )
  {
    GreOffsetRgn(v6, a2, a3);
  }
  ExplicitClipRgn = tagWND::GetExplicitClipRgn(this);
  if ( ExplicitClipRgn )
  {
    GreOffsetRgn((__int64)ExplicitClipRgn, v5, v4);
  }
  if ( *(char *)(*((_QWORD *)this + 5) + 16LL) < 0 )
  {
    Spb = FindSpb((__int64 *)this, v8);
    *((_DWORD *)Spb + 6) += v5;
    *((_DWORD *)Spb + 8) += v5;
    *((_DWORD *)Spb + 9) += v4;
    *((_DWORD *)Spb + 7) += v4;
  }
  result = IsWindowDesktopComposed((__int64)this);
  if ( (_DWORD)result )
  {
    v11 = PtiCurrent();
    result = IsThreadDesktopComposed(v11);
    if ( (_DWORD)result )
    {
      v16 = 0LL;
      result = CWindowProp::GetProp<CVisRgnTrackerProp>((__int64)this, (__int64 *)&v16);
      if ( (_DWORD)result )
      {
        result = DwmChildRectChange(this);
      }
    }
  }
  v12 = *((_QWORD *)this + 5);
  if ( (*(_BYTE *)(v12 + 26) & 8) != 0 )
  {
    v16 = *(struct tagPOINT *)(v12 + 88);
    UserSessionState = W32GetUserSessionState(v12, v10);
    return UpdateSprite(
             *(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
             this,
             v14,
             0LL,
             &v16,
             0LL,
             0LL,
             0LL,
             0,
             0LL,
             0,
             0LL);
  }
  return result;
}
