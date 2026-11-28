/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910_____lambda_25feb5b8ee00e31cdaac67928aa52910___ @ 0x180482DB8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___ @ 0x180483408 (Windows--Internal--ComTaskPool--QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180022D78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910_____lambda_25feb5b8ee00e31cdaac67928aa52910___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // r8
  _QWORD *v5; // r8
  _QWORD *v6; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 24 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  v5 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v5;
    *v5 = 0LL;
  }
  v6 = (_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 48 != a2 + 32 )
  {
    *(_QWORD *)(a1 + 48) = *v6;
    *v6 = 0LL;
  }
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)a1 = &off_18062F668;
  return a1;
}
