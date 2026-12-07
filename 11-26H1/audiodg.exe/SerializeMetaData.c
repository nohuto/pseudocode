/*
 * XREFs of ?SerializeMetaData@@YAJAEAPEAEAEAI@Z
 * Callers:
 *     ?SerializeDeviceGraphs@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@PEAPEAEPEAI@Z
 * Callees:
 *     memcpy_s_0
 */

__int64 __fastcall SerializeMetaData(unsigned __int8 **a1, unsigned int *a2)
{
  __int64 v2; // rdi
  int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // edx
  int Source; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  Source = 16777217;
  if ( (unsigned int)v2 > 0x1000 )
  {
    return (unsigned int)-2147024774;
  }
  if ( memcpy_s_0(&(*a1)[v2], (unsigned int)(4096 - v2), &Source, 4uLL) )
  {
    return (unsigned int)-2147024774;
  }
  v5 = *a2;
  *a2 += 4;
  if ( (unsigned int)(4092 - v5) < 4 )
  {
    return (unsigned int)-2147024774;
  }
  *a2 = v5 + 8;
  if ( (unsigned int)(4088 - v5) < 4 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    v6 = v5 + 12;
    v7 = 0;
    *a2 = v6;
    *(_DWORD *)&(*a1)[v2 + 8] = v6 - v2;
  }
  return v7;
}
