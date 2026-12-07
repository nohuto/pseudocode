/*
 * XREFs of IovAllocateMdl
 * Callers:
 *     <none>
 * Callees:
 *     IoAllocateMdl
 *     VfHandlePoolAlloc
 */

PMDL __fastcall IovAllocateMdl(unsigned __int64 a1, ULONG a2, BOOLEAN a3, BOOLEAN a4, IRP *a5, unsigned __int64 a6)
{
  PMDL result; // rax
  __int16 v10; // r14
  unsigned __int64 v11; // rbx
  _QWORD **MdlAddress; // r8
  _QWORD *i; // rdx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-28h] BYREF

  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  if ( (VfRuleClasses & 1) == 0 )
  {
    return IoAllocateMdl((PVOID)a1, a2, a3, a4, a5);
  }
  v10 = a1;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.PreferredNode = 32;
  v11 = ((a1 & 0xFFF) + a2 + 4095LL) >> 12;
  result = (PMDL)VfHandlePoolAlloc(
                   NonPagedPool,
                   576LL,
                   8 * v11 + 48,
                   ' ldM',
                   LowPoolPriority,
                   &ExtendedParameters,
                   1u,
                   a6);
  if ( result )
  {
    result->Next = 0LL;
    result->Size = 8 * (v11 + 6);
    result->MdlFlags = 0;
    result->StartVa = (PVOID)(a1 & 0xFFFFFFFFFFFFF000uLL);
    result->ByteOffset = v10 & 0xFFF;
    result->ByteCount = a2;
    if ( a5 )
    {
      if ( a3 )
      {
        MdlAddress = (_QWORD **)a5->MdlAddress;
        for ( i = *MdlAddress; i; i = (_QWORD *)*i )
        {
          MdlAddress = (_QWORD **)i;
        }
        *MdlAddress = &result->Next;
      }
      else
      {
        a5->MdlAddress = result;
      }
    }
  }
  return result;
}
