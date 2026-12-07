/*
 * XREFs of ?TelemetrySetApplicationId@CApplicationChannel@DirectComposition@@QEAAJPEBG@Z
 * Callers:
 *     NtDCompositionTelemetrySetApplicationId
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DirectComposition::Memory::Allocate_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CApplicationChannel::TelemetrySetApplicationId(
        DirectComposition::CApplicationChannel *this,
        size_t *a2,
        __int64 a3,
        char a4)
{
  size_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rsi
  char *v9; // rcx
  unsigned __int16 *v10; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v6 = a2;
  v7 = 151LL;
  do
  {
    if ( !*(_WORD *)v6 )
    {
      break;
    }
    v6 = (size_t *)((char *)v6 + 2);
    --v7;
  }
  while ( v7 );
  v8 = (151 - v7) & -(__int64)(v7 != 0);
  if ( !v7 )
  {
    return 3221225485LL;
  }
  v9 = (char *)*((_QWORD *)this + 342);
  if ( v9 )
  {
    GreDeleteFastMutex(v9);
  }
  v10 = (unsigned __int16 *)DirectComposition::Memory::Allocate_0(2 * v8 + 2, 1717715780LL, v7, a4);
  *((_QWORD *)this + 342) = v10;
  if ( !v10 )
  {
    return 3221225495LL;
  }
  StringCchCopyW(v10, v8 + 1, a2);
  *((_BYTE *)this + 264) |= 0x80u;
  return 0LL;
}
