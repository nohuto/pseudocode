/*
 * XREFs of vInitXLATE
 * Callers:
 *     InitializeGre
 * Callees:
 *     memset
 */

__int64 __fastcall vInitXLATE(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 result; // rax
  _DWORD *v6; // rdi

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  memset((void *)(v4 + 4288), 0, 0x100uLL);
  memset((void *)(v4 + 4552), 0, 0x458uLL);
  *(_DWORD *)(v4 + 4564) = 256;
  *(_DWORD *)(v4 + 4556) = 1;
  *(_DWORD *)(v4 + 4552) = 1;
  *(_QWORD *)(v4 + 4568) = v4 + 4636;
  LODWORD(result) = 0;
  *(_DWORD *)(v4 + 4588) = -2;
  v6 = (_DWORD *)(v4 + 4640);
  do
  {
    result = (unsigned int)(result + 1);
    *v6++ = result;
  }
  while ( (unsigned int)result < 0xFF );
  return result;
}
