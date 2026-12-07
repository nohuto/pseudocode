/*
 * XREFs of ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 * Callers:
 *     NtGdiDdDDICreateDCFromMemory
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?apalColorSet@XEPALOBJ@@QEAAXPEAVPALETTE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 */

__int64 __fastcall DxEngSyncPaletteTableWithDevice(__int64 a1, struct PALETTE **a2)
{
  unsigned int v3; // edi
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // rdx
  _BYTE v8[160]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v9; // [rsp+D8h] [rbp+6Fh] BYREF
  struct PALETTE **v10; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v11; // [rsp+E8h] [rbp+7Fh] BYREF

  v10 = a2;
  v3 = 0;
  EPALOBJ::EPALOBJ((EPALOBJ *)&v9, a1);
  if ( a2 )
  {
    if ( v9 )
    {
      SEMOBJ<4>::SEMOBJ<4>(&v11, (__int64)&v10);
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v8, (struct PDEVOBJ *)&v10);
      v5 = Gre::Base::Globals(v4);
      SEMOBJ<13>::SEMOBJ<13>((__int64 *)&v10, v5);
      XEPALOBJ::apalColorSet((XEPALOBJ *)&v9, a2[224]);
      v3 = 1;
      SEMOBJ<13>::vUnlock((__int64 *)&v10);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v8, v6);
      if ( v11 )
      {
        GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v11);
      }
    }
  }
  EPALOBJ::~EPALOBJ((EPALOBJ *)&v9);
  return v3;
}
