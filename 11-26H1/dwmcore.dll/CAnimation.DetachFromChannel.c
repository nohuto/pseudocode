/*
 * XREFs of ?DetachFromChannel@CAnimation@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@VCPolygon@@@@YAXAEAPEAVCPolygon@@@Z
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?ShouldNotify@CAnimation@@AEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimation::DetachFromChannel(CAnimation *this, struct CChannelContext *a2)
{
  char *v2; // rsi
  _DWORD *v5; // rdi

  v2 = (char *)this + 72;
  if ( (struct CChannelContext *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 9) + 16LL))((char *)this + 72) == a2 )
  {
    v5 = (_DWORD *)((char *)this + 284);
    if ( CAnimation::ShouldNotify(this) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 88LL))(
        *(_QWORD *)(*((_QWORD *)this + 3) + 6424LL),
        *((unsigned int *)this + 72),
        (unsigned int)*v5);
    }
    *v5 = 0;
  }
  CResource::DetachFromChannel(this, a2);
  if ( !(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v2 + 16LL))(v2) )
  {
    if ( *((_BYTE *)this + 299) )
    {
      ReleaseInterface<CPolygon>((__int64 *)this + 16);
    }
  }
}
