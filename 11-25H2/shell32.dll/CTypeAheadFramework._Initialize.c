/*
 * XREFs of ?_Initialize@CTypeAheadFramework@@AEAAJXZ
 * Callers:
 *     ?Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

__int64 __fastcall CTypeAheadFramework::_Initialize(CTypeAheadFramework *this, const struct _GUID *a2)
{
  const struct _GUID *v3; // rdx
  __int64 v4; // rcx
  int Instance; // ebx
  __int64 v6; // rax

  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)this + 38);
  if ( Instance >= 0 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance(v4, v3, (void **)this + 39);
    if ( Instance >= 0 )
    {
      Instance = IUnknown_QueryService(
                   *((IUnknown **)this + 4),
                   &IID_IShellTaskScheduler,
                   &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                   (void **)this + 6);
      if ( Instance >= 0
        || *((_BYTE *)this + 56)
        && (Instance = CoCreateInstance(
                         &CLSID_ShellTaskScheduler,
                         0LL,
                         1u,
                         &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                         (LPVOID *)this + 6),
            Instance >= 0)
        && (Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 6) + 48LL))(
                         *((_QWORD *)this + 6),
                         1LL,
                         4294967294LL),
            Instance >= 0) )
      {
        Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                     (__int64)this + 336,
                     0x19uLL);
        if ( Instance >= 0 )
        {
          Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       (__int64)this + 384,
                       0x19uLL);
          if ( Instance >= 0 )
          {
            Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                         (__int64)this + 432,
                         0x19uLL);
            if ( Instance >= 0 )
            {
              if ( *((_QWORD *)this + 37)
                || (v6 = SHCreateWorkerWindowW(
                           (__int64)CTypeAheadFramework::s_WndProc,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           (__int64)this),
                    (*((_QWORD *)this + 37) = v6) != 0LL)
                || (Instance = ResultFromKnownLastError(), Instance >= 0) )
              {
                *((_BYTE *)this + 44) = 1;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
