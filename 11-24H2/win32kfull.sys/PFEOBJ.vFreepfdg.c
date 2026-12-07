/*
 * XREFs of ?vFreepfdg@PFEOBJ@@QEAAXXZ
 * Callers:
 *     ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?GrepGetFontUnicodeRanges@@YAKAEAVUDCOBJ@@PEAUtagGLYPHSET@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     vKillRFONTList
 * Callees:
 *     ??0?$SEMOBJ@$0BM@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     _guard_dispatch_icall
 *     UmfdTrueTypeFreeGlyphset
 */

void __fastcall PFEOBJ::vFreepfdg(__int64 **this, int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 SessionState; // rax
  int v7; // edx
  int v8; // eax
  __int64 v9; // rbx
  struct _GRETHREAD *v10; // rax
  bool v11; // zf
  __int64 v12; // rax
  __int64 *v13; // rdx
  _DWORD *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  v5 = **this;
  SessionState = W32GetSessionState((_DWORD)this, a2);
  SEMOBJ<28>::SEMOBJ<28>(&v15, *(_QWORD *)(SessionState + 96) + 4872LL);
  v8 = *((_DWORD *)*this + 34);
  if ( v8 )
  {
    *((_DWORD *)*this + 34) = v8 - 1;
    if ( !*((_DWORD *)*this + 34) )
    {
      if ( UmfdIsUmfdTrueTypePff((const struct PFF *)v5, v7) )
      {
        UmfdTrueTypeFreeGlyphset(*(_QWORD *)(v5 + 88), *((_DWORD *)*this + 2), (char *)(*this)[2]);
        (*this)[2] = 0LL;
      }
      else
      {
        v12 = *(_QWORD *)(v5 + 96);
        if ( (*(_DWORD *)(v12 + 40) & 0x8000) != 0 && *(_QWORD *)(v12 + 3016) )
        {
          v13 = *this;
          if ( *(_BYTE *)((*this)[4] + 44) == 2 && (v14 = (_DWORD *)v13[2]) != 0LL && (v14[1] & 0x10) != 0 )
          {
            Win32FreePool(v14);
          }
          else
          {
            v3 = v13[2];
            v4 = v13[3];
          }
          (*this)[2] = 0LL;
          if ( v3 )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v5 + 96) + 3016LL))(v3, v4);
          }
        }
      }
    }
  }
  v9 = v15;
  if ( v15 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GlyphSet", v15);
    v10 = GreGetCurrentThreadCrossSessionCheck();
    if ( v10 )
    {
      v11 = (*(_QWORD *)v10 & 0xFFFFFFFFEFFFFFFFuLL) == 0;
      *(_QWORD *)v10 &= ~0x10000000uLL;
      if ( v11 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v9);
  }
}
