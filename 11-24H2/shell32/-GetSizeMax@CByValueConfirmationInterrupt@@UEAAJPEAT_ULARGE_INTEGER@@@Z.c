/*
 * XREFs of ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180337A40
 * Callers:
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180337AC0 (-GetSizeMax@CByValueConfirmationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180337AD0 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetSizeMax(
        CByValueConfirmationInterrupt *this,
        union _ULARGE_INTEGER *a2)
{
  int SizeMax; // edi
  ULONGLONG v5; // rbx
  union _ULARGE_INTEGER v7; // [rsp+30h] [rbp+8h] BYREF

  a2->QuadPart = 0LL;
  v7.QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax(this, &v7);
  if ( SizeMax >= 0 )
  {
    v5 = v7.QuadPart + 9;
    if ( *((_QWORD *)this + 14) )
      v5 += (unsigned int)ILStreamSize();
    a2->QuadPart = v5;
  }
  return (unsigned int)SizeMax;
}
