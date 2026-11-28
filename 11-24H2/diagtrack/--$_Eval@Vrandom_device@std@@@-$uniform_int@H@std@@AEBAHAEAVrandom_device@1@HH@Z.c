/*
 * XREFs of ??$_Eval@Vrandom_device@std@@@?$uniform_int@H@std@@AEBAHAEAVrandom_device@1@HH@Z @ 0x1801D7880
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x1801D746C (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::uniform_int<int>::_Eval<std::random_device>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  unsigned __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned int i; // ebx
  __int64 result; // rax

  v4 = a3 + 0x80000000;
  if ( a3 >= 0x80000000 )
    v4 = a3 + 0x80000000;
  v5 = a4 + 0x80000000;
  if ( a4 >= 0x80000000 )
    v5 = a4 + 0x80000000;
  v6 = v5 - v4;
  if ( v6 == -1 )
  {
    LODWORD(v7) = std::_Random_device();
  }
  else
  {
    v8 = v6 + 1;
    v9 = v8;
    v10 = v8 * (unsigned __int64)std::_Random_device();
    if ( (unsigned int)v10 < v8 )
    {
      for ( i = -v8 % v8; (unsigned int)v10 < i; v10 = v9 * std::_Random_device() )
        ;
    }
    v7 = HIDWORD(v10);
  }
  result = v4 + (_DWORD)v7 + 0x80000000;
  if ( v4 + (unsigned int)v7 >= 0x80000000 )
    return v4 + (_DWORD)v7 + 0x80000000;
  return result;
}
