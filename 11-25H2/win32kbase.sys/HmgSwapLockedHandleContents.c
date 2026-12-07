/*
 * XREFs of HmgSwapLockedHandleContents
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?SetEntryObject@GdiHandleManager@@QEAAXIPEAVOBJECT@@@Z
 *     ?ShareCount@HANDLELOCK@@QEAAKXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgSwapLockedHandleContents(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  unsigned __int16 v9; // r15
  __int64 v10; // r9
  __int64 v11; // r12
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r13
  unsigned int v16; // r15d
  unsigned int v17; // r14d
  __int64 v18; // rsi
  GdiHandleManager *v19; // rdi
  struct OBJECT *EntryObject; // rbx
  struct OBJECT *v21; // rax
  __int64 v22; // rcx
  GdiHandleManager *v23; // rbx
  struct OBJECT *v24; // rdi
  struct OBJECT *v25; // rax
  __int128 v26; // xmm3
  __int64 v27; // xmm2_8
  __int64 v28; // rcx
  __int16 v29; // r8
  __int16 v30; // dx
  __int64 v32; // [rsp+20h] [rbp-30h] BYREF
  int v33; // [rsp+28h] [rbp-28h]
  __int64 v34; // [rsp+38h] [rbp-18h] BYREF
  int v35; // [rsp+40h] [rbp-10h]

  v7 = a1;
  v8 = 0;
  v9 = a4;
  HANDLELOCK::HANDLELOCK((__int64)&v34, a1, 1LL, a4);
  if ( v35 )
  {
    HANDLELOCK::HANDLELOCK((__int64)&v32, a3, 1LL, v10);
    if ( v33 )
    {
      if ( (unsigned int)HANDLELOCK::ShareCount((HANDLELOCK *)&v34) == a2 )
      {
        v11 = v34;
        if ( *(_BYTE *)(v34 + 14) == a5 && (unsigned int)HANDLELOCK::ShareCount((HANDLELOCK *)&v32) == v9 )
        {
          v15 = v32;
          if ( *(_BYTE *)(v32 + 14) == a5 )
          {
            v16 = (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000;
            v17 = (unsigned __int16)a3 | ((unsigned int)a3 >> 8) & 0xFF0000;
            v18 = *(_QWORD *)(W32GetSessionState(16711680LL, v12, v13, v14) + 88);
            v19 = *(GdiHandleManager **)(v18 + 5672);
            EntryObject = GdiHandleManager::GetEntryObject(v19, v16);
            v21 = GdiHandleManager::GetEntryObject(v19, v17);
            GdiHandleManager::SetEntryObject(v19, v16, v21);
            GdiHandleManager::SetEntryObject(*(GdiHandleManager **)(v18 + 5672), v17, EntryObject);
            v22 = *(_QWORD *)(v11 + 16);
            *(_QWORD *)(v11 + 16) = *(_QWORD *)(v15 + 16);
            *(_QWORD *)(v15 + 16) = v22;
            v23 = *(GdiHandleManager **)(v18 + 5672);
            v24 = GdiHandleManager::GetEntryObject(v23, v16);
            v25 = GdiHandleManager::GetEntryObject(v23, v17);
            v26 = *(_OWORD *)v24;
            v27 = *((_QWORD *)v24 + 2);
            *(_OWORD *)v24 = *(_OWORD *)v25;
            *((_QWORD *)v24 + 2) = *((_QWORD *)v25 + 2);
            *(_OWORD *)v25 = v26;
            *((_QWORD *)v25 + 2) = v27;
            if ( *(_BYTE *)(v11 + 14) == 5 && *(_BYTE *)(v15 + 14) == 5 )
            {
              v28 = *((_QWORD *)v24 + 85);
              *((_QWORD *)v24 + 85) = *((_QWORD *)v25 + 85);
              *((_QWORD *)v25 + 85) = v28;
            }
            v29 = *((_WORD *)v24 + 7);
            v30 = *((_WORD *)v25 + 7);
            v8 = 1;
            *((_WORD *)v24 + 7) = v29 & 0x60 | v30 & 0x80;
            *((_WORD *)v25 + 7) = v29 & 0x80 | v30 & 0x60;
          }
        }
      }
      HANDLELOCK::vUnlock((HANDLELOCK *)&v32);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v34);
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v32);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v34);
  return v8;
}
