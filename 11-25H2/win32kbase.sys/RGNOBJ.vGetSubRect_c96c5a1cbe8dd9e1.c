/*
 * XREFs of ?vGetSubRect@RGNOBJ@@QEBAXPEAU_RECTL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall RGNOBJ::vGetSubRect(RGNOBJ *this, struct _RECTL *a2)
{
  unsigned __int64 *v2; // rsi
  __int64 v4; // rbp
  struct _RECTL v5; // xmm0

  v2 = qword_1402AEA78;
  v4 = *(_QWORD *)this;
  if ( qword_1402AEA78 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    (*(void (__fastcall **)(__int64, struct _RECTL *))(*v2 + 80))((v4 + 24) & -(__int64)(v4 != 0), a2);
    ExReleasePushLockSharedEx(v2 + 1, 2u);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( *(_DWORD *)(v4 + 40) > 0x38u )
    {
      v5 = (struct _RECTL)xmmword_14026ABA8;
    }
    else
    {
      v5 = *(struct _RECTL *)(*(_QWORD *)this + 52LL);
    }
    *a2 = v5;
  }
}
