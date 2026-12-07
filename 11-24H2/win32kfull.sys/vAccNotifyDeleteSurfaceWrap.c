/*
 * XREFs of vAccNotifyDeleteSurfaceWrap
 * Callers:
 *     <none>
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bIsDefault@SURFACE@@QEBA_NXZ
 *     ?bStockSurface@SURFACE@@QEAAHXZ
 *     ?vAccNotify@@YAXPEAU_SURFOBJ@@KPEAX@Z
 */

void __fastcall vAccNotifyDeleteSurfaceWrap(SURFACE *this, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  int v5; // edx
  int v6; // ecx
  _BYTE v7[152]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v8; // [rsp+C8h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96);
  if ( *(_QWORD *)(v3 + 8) || *(_QWORD *)(v3 + 4728) )
  {
    v4 = *((_QWORD *)this + 6);
    v8 = v4;
    if ( v4 )
    {
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v7, (struct PDEVOBJ *)&v8);
      v6 = *(_DWORD *)(v4 + 40);
      if ( (v6 & 0x20000000) == 0 && !_bittest((const signed __int32 *)(v4 + 2112), 0xFu)
        || (v6 & 0x20000) == 0
        && _bittest((const signed __int32 *)(v4 + 2112), 0xFu)
        && (*((_DWORD *)this + 28) & 0x400000) != 0
        && *((_QWORD *)this + 3) )
      {
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v7, v5);
        return;
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v7, v5);
    }
    else if ( SURFACE::bIsDefault(this)
           || SURFACE::bStockSurface(this)
           || (*((_DWORD *)this + 28) & 0x4040000) != 0x4000000 )
    {
      return;
    }
    vAccNotify((struct _SURFOBJ *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)), 8u, 0LL);
  }
}
