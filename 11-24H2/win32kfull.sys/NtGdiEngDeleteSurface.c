/*
 * XREFs of NtGdiEngDeleteSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtGdiEngDeleteSurface(HSURF a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v4; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  void *v6; // rcx
  int v7; // edi
  _BYTE v9[32]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-88h]
  _BYTE v11[112]; // [rsp+50h] [rbp-78h] BYREF

  CurrentThread = GreGetCurrentThread((__int64)a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11, CurrentThread);
  SURFREF::SURFREF((SURFREF *)v9, (__int64)a1);
  v4 = 1;
  if ( v10 && (*(_DWORD *)(v10 + 112) & 0x40000) != 0 )
  {
    if ( *(_QWORD *)(v10 + 144) )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline();
      v6 = *(void **)(v10 + 144);
      if ( IsEnabledDeviceUsageNoInline )
      {
        GrepUnsecureVirtualMemory((__int64)v6);
      }
      else
      {
        MmUnsecureVirtualMemory(v6);
      }
      *(_QWORD *)(v10 + 144) = 0LL;
    }
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  SURFREF::~SURFREF((SURFREF *)v9);
  if ( !v7 || !EngDeleteSurface(a1) )
  {
    v4 = 0;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
  return v4;
}
