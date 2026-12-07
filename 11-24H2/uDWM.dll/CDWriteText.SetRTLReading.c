/*
 * XREFs of ?SetRTLReading@CDWriteText@@UEAAX_N@Z
 * Callers:
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDWriteText::SetRTLReading(CDWriteText *this, char a2)
{
  if ( *((_BYTE *)this + 256) != a2 )
  {
    *((_BYTE *)this + 256) = a2;
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this - 21) + 24LL))((char *)this - 168, 4096LL);
  }
}
