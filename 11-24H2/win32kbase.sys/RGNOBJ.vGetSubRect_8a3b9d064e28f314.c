/*
 * XREFs of ?vGetSubRect@RGNOBJ@@QEBAXAEBVRustAutoHotpatchLockSH@@PEAU_RECTL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     _guard_dispatch_icall
 */

void __fastcall RGNOBJ::vGetSubRect(RGNOBJ *this, const struct RustAutoHotpatchLockSH *a2, struct _RECTL *a3)
{
  __int64 v4; // rcx
  struct _RECTL v6; // xmm0

  v4 = *(_QWORD *)this;
  if ( qword_1402ADA58 )
  {
    (*(void (__fastcall **)(__int64, struct _RECTL *))(*qword_1402ADA58 + 80LL))((v4 + 24) & -(__int64)(v4 != 0), a3);
  }
  else
  {
    if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(v4 + 24)) > 0x38 )
    {
      v6 = (struct _RECTL)xmmword_140269B58;
    }
    else
    {
      v6 = *(struct _RECTL *)(*(_QWORD *)this + 52LL);
    }
    *a3 = v6;
  }
}
