/*
 * XREFs of AslpFileQuery16BitDescription
 * Callers:
 *     AslpFileGet16BitDescription
 * Callees:
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall AslpFileQuery16BitDescription(_BYTE *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int8 *v13; // rsi
  size_t v14; // r14
  int v15; // eax
  size_t v16; // r8
  size_t v17; // rdx

  v4 = 0;
  *a1 = 0;
  if ( *(_DWORD *)(a2 + 64) == 5 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() && *(int *)(v5 + 60) <= 0 )
    {
      v6 = 4533LL;
LABEL_25:
      v4 = -1073741701;
      AslLogCallPrintf(1LL, (__int64)"AslpFileQuery16BitDescription", v6, (__int64)"File mapping invalid");
      return v4;
    }
    v7 = *(_QWORD *)(a2 + 32) + *(int *)(v5 + 60);
    IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v9 = *(_QWORD *)(a2 + 24);
    v10 = *(int *)(v5 + 60) + 64LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v9 < v10
        || (v11 = *(_QWORD *)(a2 + 40), v11 < v10)
        || (v12 = *(int *)(v7 + 44), v9 < v12 + 1)
        || v11 < v12 + 1 )
      {
        v6 = 4546LL;
        goto LABEL_25;
      }
    }
    else if ( v9 < v10 || (v12 = *(int *)(v7 + 44), v9 < v12 + 1) )
    {
      v6 = 4554LL;
      goto LABEL_25;
    }
    v13 = (unsigned __int8 *)(*(_QWORD *)(a2 + 32) + (int)v12);
    v14 = *v13;
    if ( !*v13 || (unsigned int)(v14 + 1) > 0x100 )
    {
      v6 = 4564LL;
      goto LABEL_25;
    }
    v15 = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v16 = *(_QWORD *)(a2 + 24);
    v17 = v14 + *(int *)(v7 + 44) + 1LL;
    if ( v15 )
    {
      if ( v16 < v17 || *(_QWORD *)(a2 + 40) < v17 )
      {
        v6 = 4572LL;
        goto LABEL_25;
      }
    }
    else if ( v16 < v17 )
    {
      v6 = 4579LL;
      goto LABEL_25;
    }
    memmove(a1, v13 + 1, v14);
    a1[v14] = 0;
    return v4;
  }
  return (unsigned int)-1073741637;
}
