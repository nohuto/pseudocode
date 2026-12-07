/*
 * XREFs of AslpFileQuery16BitModuleName
 * Callers:
 *     AslpFileGet16BitModuleName
 * Callees:
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall AslpFileQuery16BitModuleName(_BYTE *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  __int64 v11; // r10
  unsigned __int64 v12; // r8
  signed int v13; // eax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int8 *v19; // r13
  size_t v20; // r12
  int v21; // eax
  size_t v22; // r8
  size_t v23; // rdx

  v4 = 0;
  *a1 = 0;
  if ( *(_DWORD *)(a2 + 64) == 5 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() && *(int *)(v5 + 60) <= 0 )
    {
      v6 = 4641LL;
LABEL_31:
      v4 = -1073741701;
      AslLogCallPrintf(1LL, (__int64)"AslpFileQuery16BitModuleName", v6, (__int64)"File mapping invalid");
      return v4;
    }
    v7 = *(_QWORD *)(a2 + 32) + *(int *)(v5 + 60);
    IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v9 = *(int *)(v5 + 60);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v10 = v9 + *(unsigned __int16 *)(v7 + 38);
      v11 = -1LL;
      v12 = -1LL;
      if ( v10 >= v9 )
      {
        v12 = v9 + *(unsigned __int16 *)(v7 + 38);
      }
      v13 = v10 < v9 ? 0xC0000095 : 0;
      if ( v10 >= v9 )
      {
        v14 = v12;
        v15 = v12 + 1;
        if ( v12 + 1 >= v12 )
        {
          v11 = v12 + 1;
        }
        v12 = v11;
        v13 = v15 < v14 ? 0xC0000095 : 0;
      }
      if ( v13 < 0
        || (v16 = *(_QWORD *)(a2 + 24), v16 < v9 + 64)
        || (v17 = *(_QWORD *)(a2 + 40), v17 < v9 + 64)
        || v16 < v12
        || v17 < v12 )
      {
        v6 = 4662LL;
        goto LABEL_31;
      }
    }
    else
    {
      v18 = *(_QWORD *)(a2 + 24);
      if ( v18 < v9 + 64 || v18 < (unsigned __int64)*(unsigned __int16 *)(v7 + 38) + 1 )
      {
        v6 = 4670LL;
        goto LABEL_31;
      }
    }
    v19 = (unsigned __int8 *)((int)v9 + *(unsigned __int16 *)(v7 + 38) + *(_QWORD *)(a2 + 32));
    v20 = *v19;
    if ( !(_BYTE)v20 )
    {
      v6 = 4680LL;
      goto LABEL_31;
    }
    v21 = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v22 = *(_QWORD *)(a2 + 24);
    v23 = v20 + *(unsigned __int16 *)(v7 + 38) + *(_DWORD *)(v5 + 60) + 1LL;
    if ( v21 )
    {
      if ( v22 < v23 || *(_QWORD *)(a2 + 40) < v23 )
      {
        v6 = 4688LL;
        goto LABEL_31;
      }
    }
    else if ( v22 < v23 )
    {
      v6 = 4695LL;
      goto LABEL_31;
    }
    memmove(a1, v19 + 1, v20);
    a1[v20] = 0;
    return v4;
  }
  return (unsigned int)-1073741637;
}
