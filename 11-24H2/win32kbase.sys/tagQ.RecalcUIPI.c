/*
 * XREFs of ?RecalcUIPI@tagQ@@QEAAXPEBUtagTHREADINFO@@W4RecalcMode@1@@Z
 * Callers:
 *     ?RecalculateQueueInfo2@@YAXXZ
 *     RecalculateQueueInfo
 * Callees:
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall tagQ::RecalcUIPI(unsigned int *a1, __int64 a2, int a3)
{
  __int64 *v3; // rbx
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // eax
  bool v15; // zf
  unsigned int v16; // eax
  __int64 result; // rax
  unsigned int v18; // ecx

  v3 = *(__int64 **)(a2 + 464);
  v6 = *((_DWORD *)v3 + 74);
  v7 = *((_DWORD *)v3 + 75);
  v8 = *((_DWORD *)v3 + 76);
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  v10 = *v3;
  if ( *v3 == v9 )
  {
    v6 = 0x2000;
  }
  v11 = 0;
  if ( v10 != v9 )
  {
    v11 = v8;
  }
  if ( (unsigned int)Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *a1 < v6 )
    {
      *a1 = v6;
    }
    v16 = a1[1];
    if ( !a3 && v16 == -1 )
    {
      a1[1] = v7;
      goto LABEL_23;
    }
    v15 = v16 == v7;
LABEL_21:
    if ( !v15 )
    {
      a1[1] = 0;
    }
    goto LABEL_23;
  }
  v12 = *a1;
  if ( !a3 )
  {
    v13 = a1[1];
    if ( v12 < v6 )
    {
      v14 = 0;
      *a1 = v6;
      if ( !v13 )
      {
        v14 = v7;
      }
      a1[1] = v14;
      goto LABEL_23;
    }
    v15 = v13 == v7;
    goto LABEL_21;
  }
  if ( v12 < v6 )
  {
    a1[1] = 0;
    *a1 = v6;
    if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      a1[2] = 0;
    }
  }
LABEL_23:
  result = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    v18 = a1[2];
    if ( a3 )
    {
      if ( v18 == -1 )
      {
        return result;
      }
    }
    else if ( v18 == -1 )
    {
      a1[2] = v11;
      return result;
    }
    if ( v18 != v11 )
    {
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)a1, a1[2], v11);
    }
  }
  else if ( a3 == 1 )
  {
    result = Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline();
    if ( (_DWORD)result )
    {
      a1[2] = 0;
    }
  }
  return result;
}
