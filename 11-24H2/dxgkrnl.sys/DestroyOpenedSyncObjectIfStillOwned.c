/*
 * XREFs of DestroyOpenedSyncObjectIfStillOwned
 * Callers:
 *     DxgkOpenSyncObjectFromNtHandle
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void __fastcall DestroyOpenedSyncObjectIfStillOwned(unsigned int a1, struct DXGSYNCOBJECT *a2)
{
  __int64 v3; // rbx
  struct DXGPROCESS *Current; // rsi
  unsigned int v5; // r11d
  unsigned int v6; // r8d
  unsigned int v7; // r10d
  __int64 v8; // r9
  unsigned int v9; // ecx
  struct DXGSYNCOBJECT *v10; // rax
  __int64 v11; // rdx
  unsigned int v12; // ecx
  PERESOURCE *Global; // rax
  _BYTE v14[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1;
  Current = DXGPROCESS::GetCurrent();
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v14,
    (struct _KTHREAD **)Current);
  v5 = *((_DWORD *)Current + 74);
  v6 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
  v7 = (unsigned int)v3 >> 30;
  if ( v6 < v5
    && (v8 = *((_QWORD *)Current + 35), v9 = *(_DWORD *)(v8 + 16LL * v6 + 8), v7 == ((v9 >> 5) & 3))
    && (v9 & 0x2000) == 0
    && (v9 & 0x1F) == 8 )
  {
    v10 = *(struct DXGSYNCOBJECT **)(v8 + 16LL * v6);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 == a2 )
  {
    if ( v6 < v5 )
    {
      v11 = *((_QWORD *)Current + 35);
      v12 = *(_DWORD *)(v11 + 16LL * v6 + 8);
      if ( v7 == ((v12 >> 5) & 3) && (v12 & 0x2000) == 0 && (v12 & 0x1F) != 0 )
      {
        *(_DWORD *)(v11 + 16LL * (((unsigned int)v3 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, a2, v3, 0);
  }
  else
  {
    WdLogSingleEntry2(3LL, v3, (__int64)a2);
    WdLogGlobalForLineNumber = 53;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  }
}
