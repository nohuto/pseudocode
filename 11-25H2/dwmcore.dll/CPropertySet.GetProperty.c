/*
 * XREFs of ?GetProperty@CPropertySet@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callees:
 *     ??$GetPropertyValue@_N@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAPEA_NI@Z
 *     ??$GetPropertyValue@UD2DMatrix@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAPEAUD2DMatrix@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::GetProperty(CPropertySet *this, unsigned int a2, struct CExpressionValue *a3)
{
  char *v5; // rcx
  __int64 v6; // r11
  int v7; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  __int64 v10; // rax
  __int64 v11; // xmm1_8
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // xmm0_8
  __int128 *v15; // rax
  __int128 v16; // xmm0
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  _OWORD *Property; // rax
  _OWORD *v20; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 >= *((_DWORD *)this + 28) )
  {
    v8 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0xB5u, 0LL);
  }
  else
  {
    v5 = (char *)this + 88;
    if ( a2 >= *((_DWORD *)v5 + 6) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v6 = *(_QWORD *)v5;
    v7 = *(_DWORD *)(*(_QWORD *)v5 + 8LL * a2);
    if ( v7 != 18 )
    {
      switch ( v7 )
      {
        case 17:
          *(_BYTE *)a3 = *(_BYTE *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<bool>(
                                     (__int64)v5,
                                     a2);
          *((_DWORD *)a3 + 18) = 17;
          return 0;
        case 35:
          v13 = (__int64 *)(*((_QWORD *)this + 15) + (*(_DWORD *)(v6 + 8LL * a2 + 4) & 0x1FFFFFFF));
          *((_DWORD *)a3 + 18) = 35;
          v14 = *v13;
          result = 0LL;
          *(_QWORD *)a3 = v14;
          return result;
        case 52:
          v12 = *((_QWORD *)this + 15) + (*(_DWORD *)(v6 + 8LL * a2 + 4) & 0x1FFFFFFF);
          *((_DWORD *)a3 + 18) = 52;
          *(_QWORD *)a3 = *(_QWORD *)v12;
          *((_DWORD *)a3 + 2) = *(_DWORD *)(v12 + 8);
          return 0LL;
        case 69:
          Property = (_OWORD *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DMatrix>(
                                 (__int64)v5,
                                 a2);
          *((_DWORD *)a3 + 18) = 69;
          *(_OWORD *)a3 = *Property;
          return 0LL;
        case 70:
          v15 = (__int128 *)(*((_QWORD *)this + 15) + (*(_DWORD *)(v6 + 8LL * a2 + 4) & 0x1FFFFFFF));
          *((_DWORD *)a3 + 18) = 70;
          v16 = *v15;
          result = 0LL;
          *(_OWORD *)a3 = v16;
          return result;
        case 71:
          v20 = (_OWORD *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DMatrix>(
                            (__int64)v5,
                            a2);
          *((_DWORD *)a3 + 18) = 71;
          *(_OWORD *)a3 = *v20;
          return 0;
        case 104:
          v10 = *((_QWORD *)this + 15) + (*(_DWORD *)(v6 + 8LL * a2 + 4) & 0x1FFFFFFF);
          *((_DWORD *)a3 + 18) = 104;
          *(_OWORD *)a3 = *(_OWORD *)v10;
          v11 = *(_QWORD *)(v10 + 16);
          result = 0LL;
          *((_QWORD *)a3 + 2) = v11;
          return result;
        case 265:
          v17 = (_OWORD *)(*((_QWORD *)this + 15) + (*(_DWORD *)(v6 + 8LL * a2 + 4) & 0x1FFFFFFF));
          *((_DWORD *)a3 + 18) = 265;
          *(_OWORD *)a3 = *v17;
          *((_OWORD *)a3 + 1) = v17[1];
          *((_OWORD *)a3 + 2) = v17[2];
          v18 = v17[3];
          result = 0LL;
          *((_OWORD *)a3 + 3) = v18;
          return result;
        default:
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    *(_DWORD *)a3 = *(_DWORD *)((*(_DWORD *)(v6 + 8LL * a2 + 4) & 0x1FFFFFFF) + *((_QWORD *)this + 15));
    *((_DWORD *)a3 + 18) = 18;
    return 0;
  }
  return v8;
}
