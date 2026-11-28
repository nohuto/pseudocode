/*
 * XREFs of IpsLbStartNmrClient @ 0x14025FFE0
 * Callers:
 *     IpsLbStartup @ 0x1401B3DD4 (IpsLbStartup.c)
 * Callees:
 *     IpsLbInitializeProvider @ 0x14025FEF4 (IpsLbInitializeProvider.c)
 */

__int64 IpsLbStartNmrClient()
{
  __int64 result; // rax
  int v1; // ebx

  result = IpsLbInitializeProvider((__int64)&unk_14022ED18, 2);
  if ( (int)result >= 0 )
  {
    v1 = IpsLbInitializeProvider((__int64)&unk_14022ED48, 23);
    if ( v1 >= 0 )
    {
      v1 = NmrRegisterClient(&IpsLbNpiClientCharacteristics, 0LL, &qword_14022ED10);
      if ( v1 >= 0 )
      {
        byte_14022ED08 = 1;
      }
      else
      {
        IoFreeWorkItem(IoWorkItem);
        IoWorkItem = 0LL;
        IoFreeWorkItem(qword_14022ED70);
        qword_14022ED70 = 0LL;
      }
    }
    else
    {
      IoFreeWorkItem(IoWorkItem);
      IoWorkItem = 0LL;
    }
    return (unsigned int)v1;
  }
  return result;
}
