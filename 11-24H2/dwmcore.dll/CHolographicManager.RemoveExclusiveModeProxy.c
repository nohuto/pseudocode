/*
 * XREFs of ?RemoveExclusiveModeProxy@CHolographicManager@@QEAAXPEAVCHolographicExclusiveMode@@@Z
 * Callers:
 *     ??1CHolographicExclusiveMode@@MEAA@XZ
 *     ?DetachFromChannel@CHolographicExclusiveMode@@UEAAXPEAVCChannelContext@@_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VCGdiSpriteBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicManager::RemoveExclusiveModeProxy(
        CHolographicManager *this,
        struct CHolographicExclusiveMode *a2)
{
  struct CHolographicExclusiveMode **i; // rbx
  CHolographicInteropTaskQueue *v4; // rcx
  struct CHolographicExclusiveMode **v5; // rsi
  struct CHolographicExclusiveMode *v6; // rax
  CResource *v7; // rcx

  for ( i = (struct CHolographicExclusiveMode **)*((_QWORD *)this + 10);
        i != *((struct CHolographicExclusiveMode ***)this + 11);
        ++i )
  {
    if ( *i == a2 )
    {
      v4 = (CHolographicInteropTaskQueue *)*((_QWORD *)this + 6);
      if ( v4 && *((_BYTE *)this + 240) )
      {
        CHolographicInteropTaskQueue::PostMessageW(
          v4,
          30,
          (_SLIST_ENTRY *)(((unsigned __int64)a2 + 72) & -(__int64)(a2 != 0LL)),
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v5 = (struct CHolographicExclusiveMode **)*((_QWORD *)this + 11);
      while ( ++i != v5 )
      {
        v6 = *i;
        *i = 0LL;
        v7 = *(i - 1);
        *(i - 1) = v6;
        if ( v7 )
        {
          CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v7);
        }
      }
      wil::com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>::~com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>((CResource **)(*((_QWORD *)this + 11) - 8LL));
      *((_QWORD *)this + 11) -= 8LL;
      return;
    }
  }
}
