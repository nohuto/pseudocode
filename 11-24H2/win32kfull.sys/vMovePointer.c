/*
 * XREFs of ?vMovePointer@@YAXPEAUHDEV__@@HHJ@Z
 * Callers:
 *     ?GreHidePointerInternal@@YAXPEAUHDEV__@@@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

void __fastcall vMovePointer(_DWORD *a1, __int64 a2, __int64 a3, char a4)
{
  int v5; // ebp
  int v6; // r15d
  int v8; // eax
  __int64 v9; // r14
  struct _SURFOBJ *v10; // r14
  void (__fastcall *v11)(struct _SURFOBJ *); // rax
  HDEV hdev; // rbx
  Gre::Base *v13; // rcx
  struct _RECTL *v14; // r9
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  __int64 v16; // rbx
  struct Gre::Base::SESSION_GLOBALS *v17; // rdi
  __int64 v18; // rdi
  Gre::Base *v19; // rcx
  struct _RECTL *v20; // r9
  LONG cy; // ecx
  void (__fastcall *v22)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v23)(struct _SURFOBJ *, __int64, __int64, _QWORD); // rax

  v5 = a3;
  v6 = a2;
  if ( a1[16] != (_DWORD)a2 || a1[17] != (_DWORD)a3 || (a1[10] & 0x100000) != 0 )
  {
    v8 = a1[10];
    a1[16] = a2;
    a1[17] = a3;
    if ( (v8 & 0x400) == 0 )
    {
      v9 = *((_QWORD *)a1 + 318);
      if ( v9 )
      {
        v10 = (struct _SURFOBJ *)(v9 + 24);
        if ( (v8 & 2) != 0 )
        {
          v11 = (void (__fastcall *)(struct _SURFOBJ *))*((_QWORD *)a1 + 427);
          if ( v11 )
          {
            v11(v10);
          }
          else
          {
            v23 = (void (__fastcall *)(struct _SURFOBJ *, __int64, __int64, _QWORD))*((_QWORD *)a1 + 365);
            if ( v23 )
            {
              v23(v10, a2, a3, 0LL);
            }
          }
        }
        if ( (a1[10] & 4) == 0 )
        {
          goto LABEL_14;
        }
        hdev = v10->hdev;
        if ( *((_QWORD *)Gre::Base::Globals((Gre::Base *)a1) + 17) )
        {
          v15 = Gre::Base::Globals(v13);
          v16 = *((_QWORD *)hdev + 7);
          v17 = v15;
          GreAcquireSemaphoreInternal(v16);
          GrepAcquireLockValidate<4>();
          v18 = *(_QWORD *)v17 + 1040LL;
          EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v18);
          GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
            (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
            v18);
          if ( IsDwmActive(v19) )
          {
            DwmMovePointer(v10, v6, v5, v20, a4 & 0xF4);
            GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v18);
            if ( v16 )
            {
              GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v16);
            }
            goto LABEL_14;
          }
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v18);
          if ( v16 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v16);
          }
        }
        GdiMovePointer(v10, v6, v5, v14, 0);
LABEL_14:
        if ( (a1[452] & 0x10000) != 0 && v5 != -1 && v6 < v10->sizlBitmap.cx )
        {
          cy = v10->sizlBitmap.cy;
          if ( v5 < cy )
          {
            v22 = (void (__fastcall *)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))*((_QWORD *)a1 + 365);
            if ( v22 )
            {
              v22(v10, (unsigned int)v6, (unsigned int)(v5 - cy), 0LL);
            }
          }
        }
      }
    }
  }
}
