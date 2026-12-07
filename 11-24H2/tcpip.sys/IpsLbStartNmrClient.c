/*
 * XREFs of IpsLbStartNmrClient
 * Callers:
 *     IpsLbStartup
 * Callees:
 *     IpsLbInitializeProvider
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
