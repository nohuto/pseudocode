/*
 * XREFs of ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ
 * Callees:
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z
 */

__int64 __fastcall CUADBLog::Initialize(CUADBLog *this, HKEY a2, int a3)
{
  __int64 result; // rax
  _WORD *v5; // rdx
  __int64 v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax

  result = CUADBLog::SetRoot(this, a2, a3);
  if ( (int)result >= 0 )
  {
    v5 = (_WORD *)((char *)this + 104);
    v6 = 260LL;
    do
    {
      if ( v6 == -2147483386 )
      {
        break;
      }
      v7 = *(_WORD *)((char *)v5 + (char *)L"UEME_CTLCUACount:ctor" - ((char *)this + 104));
      if ( !v7 )
      {
        break;
      }
      *v5++ = v7;
      --v6;
    }
    while ( v6 );
    v8 = v5 - 1;
    if ( v6 )
    {
      v8 = v5;
    }
    *v8 = 0;
    result = v6 == 0 ? 0x8007007A : 0;
    if ( v6 )
    {
      *((_DWORD *)this + 158) = 1;
    }
  }
  return result;
}
