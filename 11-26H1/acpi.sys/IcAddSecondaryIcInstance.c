/*
 * XREFs of IcAddSecondaryIcInstance
 * Callers:
 *     AcpiIrqLibConfigureLibrary
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IcAddSecondaryIcInstance()
{
  __int64 result; // rax
  int v1; // ebx
  unsigned int v2; // edi
  _DWORD *Pool2; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _OWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+80h] [rbp+8h] BYREF

  memset(v6, 0, sizeof(v6));
  v8 = 56;
  v7 = 0LL;
  result = ((__int64 (__fastcall *)(__int64, __int64, _OWORD *, int *))HalDispatchTable->HalQuerySystemInformation)(
             28LL,
             56LL,
             v6,
             &v8);
  if ( (int)result >= 0 )
  {
    if ( !DWORD2(v6[0]) )
    {
      return 3221225485LL;
    }
    v1 = DWORD1(v6[0]);
    if ( !DWORD1(v6[0]) )
    {
      return 3221225485LL;
    }
    v2 = DWORD2(v6[0]) + DWORD1(v6[0]);
    if ( (unsigned int)(DWORD2(v6[0]) + DWORD1(v6[0])) < DWORD1(v6[0]) )
    {
      return 3221225621LL;
    }
    if ( v2 < 0xFFF00000 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(200 * (DWORD2(v6[0]) - 1) + 232), 'IpcA');
      v4 = Pool2;
      if ( Pool2 )
      {
        Pool2[4] = v1;
        Pool2[7] = 4;
        Pool2[5] = v2 - 1;
        v5 = (_QWORD *)qword_14008C3E8;
        if ( *(__int64 **)qword_14008C3E8 != &IcListHead )
        {
          __fastfail(3u);
        }
        v4[1] = qword_14008C3E8;
        *v4 = &IcListHead;
        *v5 = v4;
        result = 0LL;
        qword_14008C3E8 = (__int64)v4;
      }
      else
      {
        return 3221225626LL;
      }
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}
