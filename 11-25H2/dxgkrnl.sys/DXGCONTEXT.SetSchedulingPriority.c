/*
 * XREFs of ?SetSchedulingPriority@DXGCONTEXT@@QEAAXH_N0@Z
 * Callers:
 *     ?SetApiSchedulingPriority@DXGCONTEXT@@QEAAJH@Z
 *     ?SetSchedulingPriorityAdjustment@DXGDEVICE@@QEAAXH@Z
 *     ?UpdatePriorityClass@DXGDEVICE@@QEAAX_N0@Z
 * Callees:
 *     ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGCONTEXT::SetSchedulingPriority(DXGCONTEXT *this, unsigned int a2)
{
  __int64 v4; // rcx
  int DefaultQos; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10
  void (__fastcall *v12)(__int64, __int64, __int64, __int64, int, char); // r10
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // [rsp+28h] [rbp-20h]

  if ( !*((_BYTE *)this + 438) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
    if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
    {
      DefaultQos = DXGPROCESS::GetDefaultQos(v4);
      v10 = *(unsigned int *)(v9 + 416);
      v12 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, int, char))(*(_QWORD *)(v11 + 8) + 336LL);
      v13 = *((_QWORD *)this + 35);
    }
    else
    {
      DefaultQos = DXGPROCESS::GetDefaultQos(v4);
      v10 = *(unsigned int *)(v14 + 416);
      v16 = *(_QWORD *)(v15 + 8);
      v6 = a2;
      v12 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, int, char))(v16 + 328);
      v13 = *((_QWORD *)this + 32);
    }
    v17 = v8;
    v12(v13, v6, v7, v10, DefaultQos, v17);
  }
  *((_DWORD *)this + 106) = a2;
}
