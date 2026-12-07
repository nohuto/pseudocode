/*
 * XREFs of AMLIAddNextNamespaceOverrideObject
 * Callers:
 *     AMLIAddNextNamespaceOverride
 * Callees:
 *     AMLICreateOverrideObjectDefault
 *     AMLICreateOverrideObjectDep
 *     AMLIGetValidNamespaceName
 *     CreateNameSpaceObject
 *     DereferenceObjectEx
 *     FreeObjData
 *     OSReadRegValue
 */

__int64 __fastcall AMLIAddNextNamespaceOverrideObject(void *a1, __int64 a2, char *a3)
{
  int valid; // ebx
  int v7; // eax
  _BYTE *Pool2; // rdi
  int v9; // eax
  unsigned __int64 v10; // rdx
  void *v11; // r8
  __int64 v12; // rcx
  __int128 v13; // xmm1
  __int64 v14; // xmm0_8
  int v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-18h]
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+50h] BYREF

  v16 = 0;
  v17 = 0LL;
  valid = AMLIGetValidNamespaceName((__int64)a3, &v16);
  if ( valid >= 0 )
  {
    LODWORD(NumberOfBytes) = 0;
    v7 = OSReadRegValue(a3, a1, 0LL, (unsigned int *)&NumberOfBytes);
    valid = v7;
    if ( v7 == -2147483643 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'IlmA');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      Pool2 = 0LL;
      if ( v7 < 0 )
      {
        return (unsigned int)valid;
      }
    }
    valid = OSReadRegValue(a3, a1, Pool2, (unsigned int *)&NumberOfBytes);
    if ( valid >= 0 )
    {
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      v9 = v16 == 1346716767
         ? AMLICreateOverrideObjectDep(Pool2, NumberOfBytes, (__int64)&v18)
         : AMLICreateOverrideObjectDefault(Pool2, (unsigned int)NumberOfBytes, (__int64)&v18);
      valid = v9;
      if ( v9 >= 0 )
      {
        valid = CreateNameSpaceObject(gpheapGlobal, (unsigned __int8 *)a3, a2, *(_EX_RUNDOWN_REF **)(a2 + 48), &v17, 0);
        if ( valid < 0 )
        {
          FreeObjData((__int64)&v18, v10, v11);
        }
        else
        {
          v12 = v17;
          v13 = v19;
          *(_OWORD *)(v17 + 64) = v18;
          v14 = v20;
          *(_OWORD *)(v12 + 80) = v13;
          *(_QWORD *)(v12 + 96) = v14;
          DereferenceObjectEx(v12);
        }
      }
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)valid;
}
